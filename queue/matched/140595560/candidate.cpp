// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140595560;
struct Object_140595560
{
    void* _unk0x00[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
    char _unk0x9D0[0xD4F];
    unsigned char n171F;                    // 0x171F
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140362310(char*);   // 0x0000000140362310
void sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_0000000140397810(void*);   // 0x0000000140397810
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560

// 0x0000000140595560
void sub_0000000140595560(void* pArg1)
{
    void* pLocal1 = &sub_00000001403341C0()->n171F;
    if (!sub_0000000140362310((char*)pLocal1))
    {
        Object_140595560 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        Object_140595560* pLocal3 = &tLocal2;
        int* pLocal4 = (int*)sub_00000001403963C0(pLocal3);
        for (int* pLocal5 = (int*)sub_0000000140397810(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            int nLocal6 = *pLocal4;
            if (nLocal6 >= 0 && nLocal6 < DataTablesGetMonsterCount(sub_00000001403341C0()->n9CF))
                sub_0000000140398420(pArg1, &nLocal6);
        }
        sub_00000001403871D0(&tLocal2);
        return;
    }
    int nLocal7 = 0;
    while (nLocal7 < DataTablesGetMonsterCount(sub_00000001403341C0()->n9CF))
    {
        sub_0000000140398420(pArg1, &nLocal7);
        ++nLocal7;
    }
}
