// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1D640;
struct Object_142A1D640_1;
struct Object_142A1D640
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
};
struct Object_142A1D640_1
{
    void* _unk0x00[3];
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000142A20330(void*, void*, void*);   // 0x0000000142A20330

// 0x0000000142A1D640
void sub_0000000142A1D640(long long nArg1)
{
    Object_142A1D640* pLocal1 = (Object_142A1D640*)g_000000014AFBF2D0;
    if (nArg1 >= 0)
    {
        void* pLocal2;
        sub_0000000141062730(&pLocal2, &pLocal1->n18);
        void* pLocal3 = &pLocal1->n40;
        Object_142A1D640_1 tLocal4;
        sub_0000000142A20330(pLocal3, &tLocal4, &nArg1);
        sub_0000000141066960(&pLocal2);
    }
}
