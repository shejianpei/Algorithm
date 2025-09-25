import sys
import math
def solve():
    T = int(input())
    out_lines = []
    
    for _ in range(T):
        N,M = map(int,input().split())
        a = [list(map(int,input().split())) for _ in range(N)]
        
        INF = math.inf

        dp = [[INF]*(M+1) for _ in range(N+1)]
        dp[N][M-1] = 1
        dp[N-1][M] = 1
           
        for i in range(N-1,-1,-1):
            for j in range(M-1,-1,-1):
                need_next = min(dp[i+1][j],dp[i][j+1])
                dp[i][j] = max(1,need_next - a[i][j])
        out_lines.append(str(dp[0][0]))
    sys.stdout.write("\n".join(out_lines))

if __name__ == "__main__":
    solve()