// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D820;
struct Object_14327C7E0_3;
struct Object_1430BF0F0;
struct Object_1430BF0F0_1;
struct Object_1430BF0F0_2;
struct Object_1430BF0F0_3;
struct Object_1430BF0F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB];
    unsigned char n44;                  // 0x44
    char _unk0x45[0xB];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x47];
};
struct Object_1430BF0F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
};
struct Object_1430BF0F0_2
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
};
struct Object_1430BF0F0_3
{
    int _unk0x00[3];
};
struct Interface_1430BF0F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, void*);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15();
};
struct Interface_1430BF0F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, void*, void*);
};

struct Object_14327C7E0
{
    void* sub_000000014327C7E0(Object_14327C7E0_3*, unsigned int, int, int);   // 0x000000014327C7E0
    void* _unk0x00[1];
};
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern char g_0000000147CB7B80[];   // 0x0000000147CB7B80

// 0x00000001430BF0F0
void D2UploadMip(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, Object_1430BF0F0_1* pArg9)
{
    Object_1430BF0F0 tLocal1;
    tracy::ZoneScoped(&tLocal1.n18, g_0000000147CB7B80, 1);
    sub_000000014101D820((Object_14101D820*)(&tLocal1.n50));
    ((Interface_1430BF0F0*)pArg1)->vf10(pArg4, &tLocal1.n50);
    Object_1430BF0F0_2* pLocal2 = (Object_1430BF0F0_2*)((Interface_1430BF0F0*)pArg1)->vf15();
    unsigned int nLocal3 = sub_00000001433C83C0(tLocal1.n58, pArg9->n00);
    int nLocal4 = bcAlignUp(nLocal3, pLocal2->n158);
    unsigned int nLocal5 = sub_00000001433C8410(tLocal1.n58, nLocal4, pArg9->n04);
    unsigned int nLocal6 = nLocal5 * pArg9->n08;
    int nLocal7 = sub_00000001433C8210(tLocal1.n58);
    unsigned int nLocal8 = (unsigned int)(pArg9->n04 + nLocal7 - 1) / (unsigned int)nLocal7;
    void* pLocal9 = pArg5;
    ((Object_14327C7E0*)pArg2)->sub_000000014327C7E0((Object_14327C7E0_3*)(&tLocal1), nLocal6, pLocal2->n15C, 0);
    void* pLocal10 = tLocal1.p08;
    unsigned int nLocal11 = 0;
    for (; nLocal11 < pArg9->n08; ++nLocal11)
    {
        if (nLocal3 == nLocal4)
        {
            void* pLocal12 = &((char*)pLocal10)[nLocal11 * nLocal5];
            memcpy(pLocal12, pLocal9, (unsigned long long)(nLocal3 * nLocal8));
            pLocal9 = &((char*)pLocal9)[nLocal5];
        }
        else
        {
            unsigned int nLocal13 = 0;
            for (; nLocal13 < nLocal8; ++nLocal13)
            {
                void* pLocal14 = &((char*)pLocal10)[nLocal11 * nLocal5 + nLocal13 * nLocal4];
                memcpy(pLocal14, pLocal9, (unsigned long long)nLocal3);
                pLocal9 = &((char*)pLocal9)[nLocal3];
            }
        }
    }
    tLocal1.n28 = tLocal1.n10;
    tLocal1.n2C = nLocal4;
    tLocal1.n30 = nArg6;
    tLocal1.n34 = nArg7;
    *(Object_1430BF0F0_3*)(&tLocal1.n38) = *(Object_1430BF0F0_3*)pArg8;
    *(Object_1430BF0F0_3*)(&tLocal1.n44) = *(Object_1430BF0F0_3*)pArg9;
    ((Interface_1430BF0F0_1*)pArg3)->vf12(tLocal1.p00, pArg4, &tLocal1.n28);
    sub_000000014033AAB0(&tLocal1.n18);
}
