// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145807270;
struct Object_145807270_1;
struct Object_145807270_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_145807270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145806FD0(void*, void*);   // 0x0000000145806FD0
void* sub_0000000145806FF0(void*, void*);   // 0x0000000145806FF0
bool sub_0000000145807170(void*, void*);   // 0x0000000145807170
void* sub_0000000145807D00(void*, void*);   // 0x0000000145807D00
void* sub_00000001458081F0(void*);   // 0x00000001458081F0
void* sub_0000000145808240(void*);   // 0x0000000145808240
void* sub_0000000145808420(void*, void*);   // 0x0000000145808420
void* sub_00000001458090F0(void*, void*, void*, void*);   // 0x00000001458090F0
void* sub_0000000145809380(void*, void*, void*, void*);   // 0x0000000145809380
void* sub_000000014580A780(void*, void*);   // 0x000000014580A780
void* sub_000000014580AAA0(void*);   // 0x000000014580AAA0

// 0x0000000145807270
void sub_0000000145807270(Object_145807270* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145806FD0(&nLocal2, sub_0000000145808420(pArg1, &nLocal1));
    for (; sub_0000000145807170(&pArg2, &pArg3); sub_0000000145808240(&pArg2))
    {
        void* pLocal3 = sub_000000014580A780(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)120, pLocal3);
        void* pLocal5 = sub_00000001458081F0(&pArg2);
        sub_0000000145806FF0(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000145807D00(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014580AAA0(pLocal3);
        void* pLocal8 = pLocal6;
        Object_145807270_1 tLocal9;
        sub_0000000145809380(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_00000001458090F0(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
