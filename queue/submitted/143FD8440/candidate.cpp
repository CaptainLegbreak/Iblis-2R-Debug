// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD8440;
struct Object_143FD8440
{
    char _unk0x00[0x20];
};

int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140367480(void*);   // 0x0000000140367480
void sub_0000000141418AC0();   // 0x0000000141418AC0
void sub_00000001415B6FA0(void*, int);   // 0x00000001415B6FA0

// 0x0000000143FD8440
void sub_0000000143FD8440(void* pArg1)
{
    sub_0000000141418AC0();
    void* pLocal1 = sub_0000000140366710(pArg1, (void*)"MainFigurine");
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140367480(pLocal1);
        sub_00000001415B6FA0(pLocal2, 0);
    }
    for (int nLocal3 = 1; nLocal3 < 9; ++nLocal3)
    {
        Object_143FD8440 tLocal4;
        sub_00000001403440A0(&tLocal4, (void*)"Figurine%d", nLocal3);
        void* pLocal5 = sub_0000000140366710(pArg1, &tLocal4);
        if (pLocal5)
        {
            void* pLocal6 = sub_0000000140367480(pLocal5);
            sub_00000001415B6FA0(pLocal6, nLocal3);
        }
    }
}
