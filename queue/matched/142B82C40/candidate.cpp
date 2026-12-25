// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B82C40;
struct Object_142B82C40_1;
struct sub_000000014033A950_Object;
struct Object_142B82C40_1
{
    void* _unk0x00[3];
};
struct Object_142B82C40
{
    char _unk0x00[0x36FD0];
    unsigned char n36FD0;                   // 0x36FD0
    char _unk0x36FD1[0x7];
    unsigned char n36FD8;                   // 0x36FD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000142C31C60(void*, void*, void*);   // 0x0000000142C31C60
void* sub_0000000142CE45B0(void*);   // 0x0000000142CE45B0
void* sub_0000000142CEF540(void*);   // 0x0000000142CEF540
void* sub_0000000142D013C0(void*, void*);   // 0x0000000142D013C0
void sub_0000000143001090(void*);   // 0x0000000143001090

// 0x0000000142B82C40
void sub_0000000142B82C40(Object_142B82C40* pArg1, void* pArg2)
{
    if (sub_000000014106B340(pArg2))
    {
        void* pLocal1;
        sub_0000000140339D20(&pLocal1, &pArg1->n36FD0);
        void* pLocal2 = sub_0000000142CEF540(&pArg1->n36FD8);
        void* pLocal3 = sub_0000000142CE45B0(&pArg1->n36FD8);
        void* pLocal4 = sub_0000000142C31C60(pLocal3, pLocal2, pArg2);
        if (pLocal4 != sub_0000000142CEF540(&pArg1->n36FD8))
        {
            void* pLocal5 = &pArg1->n36FD8;
            sub_0000000142D013C0(pLocal5, pLocal4);
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        sub_0000000143001090(sub_0000000141384520(pArg2));
        Object_142B82C40_1 tLocal6;
        sub_0000000141062DC0(&tLocal6, nullptr);
        sub_0000000141068550(pArg2, &tLocal6);
        sub_0000000141066BE0(&tLocal6);
    }
}
