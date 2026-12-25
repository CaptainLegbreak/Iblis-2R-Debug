// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A8A2E0;
struct Object_144A8A2E0_1;
struct Object_144A8A2E0_2;
struct Object_144A8A2E0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A8A2E0_1
{
    int n00;                            // 0x00
};
struct Object_144A8A2E0_2
{
    void* _unk0x00[4];
};

void* sub_000000014047D9D0(void*, void*);   // 0x000000014047D9D0
void* sub_000000014055E020(void*);   // 0x000000014055E020
bool sub_0000000140646B90(void*);   // 0x0000000140646B90
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x0000000144A8A2E0
void sub_0000000144A8A2E0(Object_144A8A2E0* pArg1)
{
    while (!sub_0000000140646B90(&pArg1->n2A8))
    {
        void* pLocal1 = &pArg1->n2A8;
        Object_144A8A2E0_2 tLocal3;
        int nLocal2 = ((Object_144A8A2E0_1*)sub_000000014055E020(sub_000000014047D9D0(pLocal1, &tLocal3)))->n00;
        sub_0000000144A28650(nLocal2);
    }
}
