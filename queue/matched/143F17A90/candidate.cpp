// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F17A90;
struct Object_143F17A90_1;
struct Object_143F17A90_1
{
    void* _unk0x00[6];
};
struct Object_143F17A90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    void* p190;                             // 0x190
};

void* sub_000000014040CA40(void*);   // 0x000000014040CA40
void sub_0000000141687750(void*, void*);   // 0x0000000141687750
void* sub_0000000143F19BB0(void*, void*);   // 0x0000000143F19BB0
void* sub_0000000143F1B340(void*, void*);   // 0x0000000143F1B340
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0
void sub_0000000143FABF30(void*, unsigned char);   // 0x0000000143FABF30

// 0x0000000143F17A90
void sub_0000000143F17A90(Object_143F17A90* pArg1, void* pArg2)
{
    if (sub_0000000143F1D4A0(&pArg1->n168))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_000000014040CA40(pArg2);
        void* pLocal2 = &pArg1->n168;
        sub_0000000143FABF30(pLocal2, nLocal1);
        void* pLocal3;
        sub_0000000143F1B340(&pLocal3, &nLocal1);
        void* pLocal4 = pArg1->p190;
        Object_143F17A90_1 tLocal5;
        Object_143F17A90_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000143F19BB0(pLocal6, pLocal3);
        sub_0000000141687750(pLocal4, pLocal7);
    }
}
