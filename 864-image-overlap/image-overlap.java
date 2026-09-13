class Solution {
    public int largestOverlap(int[][] img1, int[][] img2) {
        int ans = 0;
        int n = img1.length;

        for (int a = -n + 1; a < n; a++) {
            for (int b = -n + 1; b < n; b++) {

                int currans = 0;

                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < n; j++) {

                        int x = i + a;
                        int y = j + b;

                        if (x >= 0 && x < n && y >= 0 && y < n) {
                            if (img1[i][j] == 1 && img1[i][j] == img2[x][y]) {
                                currans++;
                            }
                        }
                    }
                }

                ans = Math.max(currans, ans);
            }
        }

        return ans;
    }
}