// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A33260;
struct Object_142A33260_1;
struct Object_142A33260_1
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
};
struct Object_142A33260
{
    char _unk0x00[0x270];
    int n270;                               // 0x270
    unsigned char n274;                     // 0x274
    char _unk0x275[0x3];
    void* p278;                             // 0x278
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000142A18590(void*);   // 0x0000000142A18590
void sub_0000000142A19770(void*);   // 0x0000000142A19770
void sub_0000000142A19D70(void*);   // 0x0000000142A19D70
void sub_0000000142A1A350(void*);   // 0x0000000142A1A350
void sub_0000000142A291C0(void*, int, int);   // 0x0000000142A291C0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A33260
void sub_0000000142A33260(Object_142A33260_1* pArg1, Object_142A33260* pArg2, int nArg3)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg2->p278 = pLocal1;
    do
    {
        if (nArg3 & 1)
            sub_0000000142A19770(pArg2);
        if (nArg3 & 2)
            sub_0000000142A19D70(pArg2);
        if (nArg3 & 4)
            sub_0000000142A1A350(pArg2);
        if (nArg3 & 8)
            sub_0000000142A18590(pArg2);
        sub_000000014107AFC0(&pArg1->n728);
        nArg3 = pArg2->n270;
        pArg2->n270 = 0;
        void* pLocal2 = (void*)TIME_GetNanoseconds();
        if (nArg3 == 0)
        {
            void* pLocal3 = &pArg2->n274;
            sub_0000000142A291C0(pLocal3, 0, 3);
        }
        else
            pArg2->p278 = pLocal2;
        sub_0000000140421040(&pArg1->n728);
    } while (nArg3 != 0);
}
