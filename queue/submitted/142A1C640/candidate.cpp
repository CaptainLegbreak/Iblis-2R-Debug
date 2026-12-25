// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_142A17370;
struct Object_142A1C640;
struct Object_142A1C640_1;
struct Object_142A1C640_2;
struct Object_142A1C640
{
    char _unk0x00[0x299];
    unsigned char n299;                 // 0x299
};
struct Object_142A1C640_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
};
struct Object_142A1C640_2
{
    void* _unk0x00[2];
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142A22080(void*, void*);   // 0x0000000142A22080
void* sub_0000000142A28790(void*, void*);   // 0x0000000142A28790
void sub_0000000142A28820(void*, void*, void*);   // 0x0000000142A28820
void sub_0000000142A28940(void*, void*, void*);   // 0x0000000142A28940

// 0x0000000142A1C640
void sub_0000000142A1C640(Object_142A1C640* pArg1, void* pArg2)
{
    if (pArg1->n299)
    {
        pArg1->n299 = 0;
        return;
    }
    closesocket(pArg2);
    if (g_000000014AFBF2D0 && (long long)pArg2 >= 0)
    {
        void* pLocal1;
        sub_0000000141062730(&pLocal1, &((Object_142A1C640_1*)g_000000014AFBF2D0)->n18);
        void* pLocal2 = &((Object_142A1C640_1*)g_000000014AFBF2D0)->n40;
        void* pLocal3;
        sub_0000000142A28940(pLocal2, &pLocal3, &pArg2);
        void* pLocal4 = &((Object_142A1C640_1*)g_000000014AFBF2D0)->n40;
        void* pLocal5;
        if (sub_0000000142A22080(&pLocal3, sub_0000000142A28790(pLocal4, &pLocal5)))
        {
            void* pLocal6 = &((Object_142A1C640_1*)g_000000014AFBF2D0)->n40;
            Object_142A1C640_2 tLocal7;
            sub_0000000142A28820(pLocal6, &tLocal7, pLocal3);
        }
        sub_0000000141066960(&pLocal1);
    }
}
