// 0x0000000143522520  Storm

struct Object_1435224C0
{
    unsigned long long n00;                 // 0x00
};

int sub_00000001435224C0(Object_1435224C0* pArg1);   // 0x00000001435224C0

// 0x0000000143522520
int sub_0000000143522520(Object_1435224C0* carry, unsigned long long add)
{
    carry->n00 += add;
    unsigned long long nCarry = carry->n00 < add ? 1ULL : 0ULL;
    int nLocal = sub_00000001435224C0(carry);
    carry->n00 += nCarry << 0x20;
    return nLocal;
}
