// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B829F0;
struct sub_000000014033A950_Object;
struct Object_142B829F0
{
    char _unk0x00[0x2EFB0];
    unsigned char n2EFB0;                   // 0x2EFB0
    char _unk0x2EFB1[0x7];
    unsigned char n2EFB8;                   // 0x2EFB8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142C31C00(void*, void*, void*);   // 0x0000000142C31C00
void* sub_0000000142CE4470(void*);   // 0x0000000142CE4470
void* sub_0000000142CEF410(void*);   // 0x0000000142CEF410
void* sub_0000000142D012C0(void*, void*);   // 0x0000000142D012C0
void sub_0000000142F66510(void*);   // 0x0000000142F66510
void sub_0000000142F667D0(void*);   // 0x0000000142F667D0

// 0x0000000142B829F0
void sub_0000000142B829F0(Object_142B829F0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_000000014033A950_Object tLocal1;
        sub_0000000140339D20(&tLocal1, &pArg1->n2EFB0);
        void* pLocal2 = sub_0000000142CEF410(&pArg1->n2EFB8);
        void* pLocal3 = sub_0000000142CE4470(&pArg1->n2EFB8);
        void* pLocal4 = sub_0000000142C31C00(pLocal3, pLocal2, &pArg2);
        if (pLocal4 != sub_0000000142CEF410(&pArg1->n2EFB8))
        {
            void* pLocal5 = &pArg1->n2EFB8;
            sub_0000000142D012C0(pLocal5, pLocal4);
            sub_0000000142F667D0(pArg2);
            sub_0000000142F66510(pArg2);
        }
        sub_000000014033A950(&tLocal1);
    }
}
