// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141578560;
struct Object_141578560
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_000000014AADFC18[];   // 0x000000014AADFC18
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576B40(void*);   // 0x0000000141576B40
void sub_0000000141579900(void*, void*, void*, void*);   // 0x0000000141579900
void* sub_0000000141579EE0(void*);   // 0x0000000141579EE0
void* sub_000000014157A7F0(void*);   // 0x000000014157A7F0

// 0x0000000141578560
void sub_0000000141578560(void* pArg1, Object_141578560* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000141576B40(g_000000014AADFC18);
    void* pLocal3 = sub_000000014157A7F0(sub_0000000141576A70(&pArg2->n08));
    void* pLocal4 = sub_000000014033DC20(sub_0000000141579EE0(sub_0000000141576A70(&pArg2->n08)));
    sub_0000000141579900(pLocal2, pLocal4, pLocal3, &nLocal1);
}
