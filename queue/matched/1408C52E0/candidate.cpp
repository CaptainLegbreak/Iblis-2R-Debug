// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142A47E70;
struct Object_1408C52E0;
struct Object_1408C52E0_1;
struct Object_1408C52E0_2;
struct Object_1408C52E0_3;
struct Object_1408C52E0_4;
struct Object_1408C52E0_4;
struct Object_1408C52E0_4;
struct Object_1408C52E0_4;
struct Object_1408C52E0_4;
struct Object_1408C52E0_4;
struct Object_1408C52E0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};
struct Object_1408C52E0_1
{
    void* _unk0x00[2];
};
struct Object_1408C52E0_2
{
    long long _unk0x00[75];
};
struct Object_1408C52E0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xD0];
    unsigned char n101;                 // 0x101
    char _unk0x102[0x18E];
};
struct Object_1408C52E0_4
{
    void* _unk0x00[2];
};

extern char g_0000000145CAE794[];   // 0x0000000145CAE794
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140452380();   // 0x0000000140452380
void* GetItemInCursor();   // 0x000000014054CA80
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001408C55A0(void*, void*, void*);   // 0x00000001408C55A0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001408C52E0
void sub_00000001408C52E0(Object_1408C52E0* pArg1, void* pArg2)
{
    if (sub_0000000140363840(&pArg1->n558) > (void*)0 && pArg2 && !sub_00000001406509C0(pArg2) && !GetItemInCursor())
    {
        Object_1408C52E0_1 tLocal1;
        sub_000000014069E3F0(pArg1, &tLocal1);
        Object_1408C52E0_3 tLocal2;
        *(Object_1408C52E0_2*)(&tLocal2.n30) = *(Object_1408C52E0_2*)g_000000014ABD0140;
        unsigned char nLocal3 = 0;
        if (GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            sub_00000001408C55A0(pArg1, &tLocal2, pArg2);
            if (sub_0000000140363840(&tLocal2) > (void*)0)
            {
                tLocal2.n101 = 1;
            }
            void* pLocal4 = c_str(&tLocal2);
            Object_1408C52E0_4 tLocal5;
            tLocal5 = *(Object_1408C52E0_4*)(&tLocal1);
            Object_1408C52E0_4 tLocal6;
            tLocal6 = tLocal5;
            void* pLocal7 = c_str(&pArg1->n558);
            Object_1408C52E0_4 tLocal8;
            tLocal8 = tLocal6;
            sub_000000014158FB40(pLocal7, &tLocal8, &tLocal2.n30, pLocal4);
            nLocal3 = 1;
            FreeBuffer(*(Buffer*)(&tLocal2));
        }
        if (!nLocal3)
        {
            Object_1408C52E0_4 tLocal9;
            tLocal9 = *(Object_1408C52E0_4*)(&tLocal1);
            void* pLocal10 = c_str(&pArg1->n558);
            Object_1408C52E0_4 tLocal11;
            tLocal11 = tLocal9;
            sub_000000014158FB40(pLocal10, &tLocal11, &tLocal2.n30, g_0000000145CAE794);
        }
    }
}
