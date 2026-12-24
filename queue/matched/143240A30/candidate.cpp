// One xorshift32 step.
// 0x0000000143240A30
unsigned int sub_0000000143240A30(unsigned int nSeed)
{
    nSeed ^= nSeed << 13;
    nSeed ^= nSeed >> 17;
    nSeed ^= nSeed << 5;
    return nSeed;
}
