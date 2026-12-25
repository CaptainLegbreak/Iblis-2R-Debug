// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA2960;
struct Object_142AA2960_1;
struct Object_142AA64A0;
struct Object_142AA2960_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA2960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};
struct Object_142AA64A0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_00000001412CFD10(void*, void*);   // 0x00000001412CFD10
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0
void* sub_0000000142A62330(void*, void*, void*, int);   // 0x0000000142A62330
void* sub_0000000142A9EC50(void*, void*);   // 0x0000000142A9EC50
void* sub_0000000142AA64A0(Object_142AA64A0*);   // 0x0000000142AA64A0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142AA2960
unsigned char sub_0000000142AA2960(void** pArg1, int nArg2, Object_142AA2960_1* pArg3, Object_142AA2960* pArg4)
{
    sub_0000000142A9EC50(&pArg4->n00, pArg3);
    void* pLocal1 = sub_0000000142AA64A0((Object_142AA64A0*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg3->n00);
    void* pLocal3;
    sub_00000001412CFD10(&pArg4->nC0, sub_0000000142A62330(pLocal1, &pLocal3, pLocal2, 1));
    sub_00000001412C77D0(&pLocal3);
    if (!sub_0000000141119F20(sub_000000014143DE40(&pArg4->nC0)))
    {
        void* pLocal4 = *pArg1;
        sub_00000001417988D0(pLocal4, &nArg2);
    }
    return 1;
}
