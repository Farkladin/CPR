using ll = long long;
ll arr[12] = {0,1,8,7,4,5,6,3,2,9};

array<ll,3> extgcd(const ll a,const ll b){
    ll r0=a,r=b,s0=1,s=0,t0=0,t=1;
    while(r){
        ll q=r0/r,tmp=r;
        r=r0-q*r;r0=tmp;
        tmp=s; s=s0-q*s; s0=tmp;
        tmp=t; t=t0-q*t; t0=tmp;
    }
    
    return {r0,s0,t0}; // [GCD, s, t]
}

ll modinv (const ll a, const ll p) { // (a^{-1} \pmod p)
    auto [GCD, s, t] = extgcd(a,p);
    if(GCD!=1){
        throw std::invalid_argument("GCD(" + to_string(a) + ", " +to_string(p)+") = " + to_string(GCD) + " != 1");
        return -1;
    }else{
        return (p + s) % p;
    }
}
