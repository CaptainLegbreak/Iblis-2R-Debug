// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143775FB0;
struct Object_143775FB0_1;
struct Object_143775FB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};
struct Object_143775FB0
{
    void* _unk0x00[3];
};

void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0

// 0x0000000143775FB0
bool sub_0000000143775FB0(Object_143775FB0_1* pArg1)
{
    Object_143775FB0 tLocal1;
    sub_00000001403AAC50(&tLocal1, &pArg1->n00);
    int nLocal2 = pArg1->n18 & 0x7FFFFFFF;
    if (!(pArg1->n18 & 0x80000000) && nLocal2 != 0x7FFFFFFF)
    {
        ++nLocal2;
        pArg1->n18 &= 0x80000000;
        pArg1->n18 |= nLocal2;
        bool bLocal3 = true;
        sub_00000001403AAEF0(&tLocal1);
        return bLocal3;
    }
    bool bLocal4 = false;
    sub_00000001403AAEF0(&tLocal1);
    return bLocal4;
}
