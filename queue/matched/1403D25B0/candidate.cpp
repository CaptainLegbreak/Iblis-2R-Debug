struct PairCtor
{
    void Pair_0000000141095340(const void* pair);   // 0x00000001403D5730
};
void* sub_00000001403D24A0(void* a);   // 0x00000001403D24A0
// 0x00000001403D25B0
char* sub_00000001403D25B0(char* a, char* end, char* out)
{
    for (; a != end; out += 0x3c0, a += 0x3c0)
        ((PairCtor*)out)->Pair_0000000141095340(sub_00000001403D24A0(a));
    return out;
}
