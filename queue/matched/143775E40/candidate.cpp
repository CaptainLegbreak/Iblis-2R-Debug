// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143775E40;
struct Object_143775E40_1;
struct Object_143775E40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};
struct Object_143775E40
{
    void* _unk0x00[3];
};

void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0

// 0x0000000143775E40
bool sub_0000000143775E40(Object_143775E40_1* pArg1)
{
    Object_143775E40 tLocal1;
    sub_00000001403AAC50(&tLocal1, &pArg1->n00);
    if (pArg1->n18 == 0)
    {
        pArg1->n18 = 0x80000000;
        bool bLocal2 = true;
        sub_00000001403AAEF0(&tLocal1);
        return bLocal2;
    }
    bool bLocal3 = false;
    sub_00000001403AAEF0(&tLocal1);
    return bLocal3;
}
