// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408BC170;
struct Object_1408BC170_1;
struct Object_1408BDA30_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408BC170_1
{
    char _unk0x00[0xD1];
    unsigned char nD1;                      // 0xD1
    char _unk0xD2[0x72];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x11B];
};
struct Object_1408BC170
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1408BDA30_1
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0xD8];
    unsigned char n631;                     // 0x631
    unsigned char n632;                     // 0x632
};

extern char g_0000000145CA8B0F[];   // 0x0000000145CA8B0F
extern char g_0000000145CA8B2F[];   // 0x0000000145CA8B2F
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* length(void*);   // 0x0000000140363840
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140452380();   // 0x0000000140452380
void* GetItemInCursor();   // 0x000000014054CA80
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408B1550(void*, int);   // 0x00000001408B1550
void* sub_00000001408BDA30(Object_1408BDA30_1*, void*, UNIT*);   // 0x00000001408BDA30
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
bool GetRenderingToHD();   // 0x000000014158F0B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs its verified types are not declared in this unit
void sub_000000014158FC30(void*, void*, unsigned char, unsigned char);   // 0x000000014158FC30
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001408BC170
void sub_00000001408BC170(Object_1408BDA30_1* pArg1, UNIT* pArg2)
{
    if (length(&pArg1->n558) > nullptr && pArg2 && !sub_00000001406509C0(pArg2) && !GetItemInCursor())
    {
        Object_1408BC170 tLocal1;
        sub_000000014088E200(pArg1, &tLocal1, pArg2);
        Object_1408BC170_1 tLocal2;
        sub_000000014040DFB0(&tLocal2);
        unsigned char nLocal3;
        unsigned char nLocal4;
        sub_0000000140A42160(pArg2, &nLocal4, &nLocal3);
        Buffer tLocal5;
        sub_00000001408B1550(&tLocal5, nLocal4);
        Buffer tLocal6;
        sub_00000001408B1550(&tLocal6, nLocal3);
        if (GetRenderingToHD())
        {
            if (sub_0000000142A47E70(sub_0000000140452380()) && !sub_0000000140336790())
            {
                Buffer tLocal7;
                sub_00000001408BDA30(pArg1, &tLocal7, pArg2);
                if (length(&tLocal7) > nullptr)
                    tLocal2.nD1 = 1;
                void* pLocal8 = c_str(&tLocal7);
                Object_1408BC170 tLocal9;
                tLocal9 = tLocal1;
                Object_1408BC170 tLocal10;
                tLocal10 = tLocal9;
                void* pLocal11 = c_str(&pArg1->n558);
                Object_1408BC170 tLocal12;
                tLocal12 = tLocal10;
                sub_000000014158FB40(pLocal11, &tLocal12, &tLocal2, pLocal8);
                FreeBuffer(tLocal7);
            }
            else
            {
                Object_1408BC170 tLocal13;
                tLocal13 = tLocal1;
                void* pLocal14 = c_str(&pArg1->n558);
                Object_1408BC170 tLocal15;
                tLocal15 = tLocal13;
                sub_000000014158FB40(pLocal14, &tLocal15, &tLocal2, g_0000000145CA8B0F);
            }
            Unk_14010F420_UI* pLocal16;
            if (pArg1->n631 && (length(&tLocal5) > nullptr || length(&tLocal6) > nullptr) && !(pLocal16 = GetPropertyStore(), sub_000000014040C970(pLocal16, (void*)0x182055E62062653)) && (OsInputIsKeyDown(16) || pArg1->n632))
            {
                tLocal2.n144 = 0;
                if (length(&tLocal5) > nullptr)
                    sub_000000014158FC30(c_str(&tLocal5), &tLocal2, 1, 0);
                if (length(&tLocal6) > nullptr && nLocal4 != nLocal3)
                    sub_000000014158FC30(c_str(&tLocal6), &tLocal2, 1, 0);
            }
        }
        else
        {
            Object_1408BC170 tLocal17;
            tLocal17 = tLocal1;
            void* pLocal18 = c_str(&pArg1->n558);
            Object_1408BC170 tLocal19;
            tLocal19 = tLocal17;
            sub_000000014158FB40(pLocal18, &tLocal19, &tLocal2, g_0000000145CA8B2F);
        }
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal5);
    }
}
