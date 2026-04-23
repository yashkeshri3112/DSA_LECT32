int countDistinctWays(long long nStairs) {
    //base case 
    if(nStairs < 0) return 0;
    if(nStairs == 0) return 1;
    //recursive call

    return countDistinctWays(nStairs - 1) + countDistinctWays(nStairs - 2);
}
//isme TLE maara hai to isko phir se padhenege jab dynmaic programming seekhenge.