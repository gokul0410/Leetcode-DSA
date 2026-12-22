/**
 * @param {string} s
 * @param {number} k
 * @return {number}
 */
var minDeletion = function(s, k) {
    let n = s.length;
    let freq = new Array(26).fill(0);
    let distinct = 0 , ops = 0;
    for(let i=0;i<n;i++){
        let idx = s.charCodeAt(i) - 'a'.charCodeAt(0);
        if(freq[idx]==0) distinct++;
        freq[idx]++;
    }
    while(distinct>k){
        let minidx = -1, minval = Number.MAX_SAFE_INTEGER;
        for(let i=0;i<26;i++){
            if(freq[i]==0) continue;
            if(minval>freq[i]){
                minidx = i;
                minval = freq[i];
            }
        }
        ops+= freq[minidx];
        freq[minidx] = 0;
        distinct--;
    }
    return ops;
};