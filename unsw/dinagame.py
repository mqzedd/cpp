n = int(input())
sky = input().strip()
ground = input().strip()

N = n
if N == 0:
    print("Impossible")
    exit()

if len(sky) != N or len(ground) != N:
    # Input may be malformed, but follow problem assumptions.
    sky = sky.ljust(N, '.')[:N]
    ground = ground.ljust(N, '.')[:N]

# State 0 = ground, 1 = sky
if ground[0] != '.':
    print("Impossible")
    exit()

dp = [[False, False] for _ in range(N)]
parent = [[None, None] for _ in range(N)]

dp[0][0] = True
for pos in range(N - 1):
    if dp[pos][0]:
        if ground[pos + 1] == '.':
            if not dp[pos + 1][0]:
                dp[pos + 1][0] = True
                parent[pos + 1][0] = (0, 'run')
        if sky[pos + 1] == '.':
            if not dp[pos + 1][1]:
                dp[pos + 1][1] = True
                parent[pos + 1][1] = (0, 'jump')
    if dp[pos][1]:
        if ground[pos + 1] == '.':
            if not dp[pos + 1][0]:
                dp[pos + 1][0] = True
                parent[pos + 1][0] = (1, 'land')

final_state = None
if dp[N - 1][0]:
    final_state = 0
elif dp[N - 1][1]:
    final_state = 1

if final_state is None:
    print("Impossible")
    exit()

path_states = [None] * N
path_states[N - 1] = final_state
for pos in range(N - 1, 0, -1):
    prev_state, _ = parent[pos][path_states[pos]]
    path_states[pos - 1] = prev_state

sky_out = [('%' if ch == '#' else ch) for ch in sky]
ground_out = [('-' if ch == '#' else ch) for ch in ground]
# Use placeholder '-' for ground obstacles so they are not overwritten incorrectly.
for pos in range(N):
    state = path_states[pos]
    if state == 1:
        sky_out[pos] = '_'
    else:
        prev_state = path_states[pos - 1] if pos > 0 else None
        next_state = path_states[pos + 1] if pos < N - 1 else None
        if prev_state == 1:
            if next_state == 1:
                ground_out[pos] = 'V'
            else:
                ground_out[pos] = '\\'
        else:
            if next_state == 1:
                ground_out[pos] = '/'
            else:
                ground_out[pos] = '_'

ground_out = [('+' if ch == '-' else ch) for ch in ground_out]
print(''.join(sky_out))
print(''.join(ground_out))


