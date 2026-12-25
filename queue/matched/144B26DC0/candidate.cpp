// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144B2B790;
struct Object_144B2CD50;
struct Object_144B2CE50;
struct Object_144B2D190;
struct Object_144B2DB30;
struct Object_144B2DB80;
struct Object_144B26DC0;
struct Object_144B26DC0_1;
struct Object_144B26DC0_2;
struct Object_144B26DC0_3;
struct Object_144B26DC0_4;
struct Object_144B26DC0_5;
struct Object_144B26DC0
{
    void* _unk0x00[5];
};
struct Object_144B26DC0_1
{
    long long _unk0x00[8210];
};
struct Object_144B26DC0_2
{
    int n00;                            // 0x00
};
struct Object_144B26DC0_3
{
    void* _unk0x00[5];
};
struct Object_144B26DC0_4
{
    char n00;                           // 0x00
};
struct Object_144B26DC0_5
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
extern "C" int* _errno();
void sub_0000000144B27660(void*, char*);   // 0x0000000144B27660
void* sub_0000000144B2B790(Object_144B2B790*);   // 0x0000000144B2B790
void sub_0000000144B2B890(void*);   // 0x0000000144B2B890
void* sub_0000000144B2B8C0(void*, void*);   // 0x0000000144B2B8C0
void sub_0000000144B2CB60(void*);   // 0x0000000144B2CB60
void* sub_0000000144B2CD50(Object_144B2CD50*, void*, void*, unsigned char);   // 0x0000000144B2CD50
void* sub_0000000144B2CE50(Object_144B2CE50*, void*, void*, unsigned char);   // 0x0000000144B2CE50
void* sub_0000000144B2D190(Object_144B2D190*, void*, void*, unsigned char);   // 0x0000000144B2D190
void* sub_0000000144B2DB30(Object_144B2DB30*);   // 0x0000000144B2DB30
void* sub_0000000144B2DB80(Object_144B2DB80*);   // 0x0000000144B2DB80

// 0x0000000144B26DC0
void sub_0000000144B26DC0(void* pArg1, void* pArg2)
{
    sub_0000000144B2CB60(pArg2);
    Object_144B26DC0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg1);
    Object_144B26DC0_1 tLocal2;
    sub_0000000144B2B790((Object_144B2B790*)(&tLocal2));
    sub_0000000144B27660(&tLocal2, (char*)sub_0000000140396240(&tLocal1));
    void* pLocal3 = sub_0000000144B2CE50((Object_144B2CE50*)(&tLocal2), 0, 0, 1);
    if (pLocal3)
    {
        void* pLocal4 = sub_0000000144B2CE50((Object_144B2CE50*)pLocal3, (void*)"e", 0, 1);
        for (; pLocal4; pLocal4 = sub_0000000144B2D190((Object_144B2D190*)pLocal4, (void*)"e", 0, 1))
        {
            if (!sub_0000000144B2DB80((Object_144B2DB80*)pLocal4))
            {
                continue;
            }
            void* pLocal5 = sub_0000000144B2CD50((Object_144B2CD50*)pLocal4, (void*)"id", 0, 1);
            if (!pLocal5 || !sub_0000000144B2DB80((Object_144B2DB80*)pLocal5))
            {
                continue;
            }
            int nLocal6 = 10;
            ((Object_144B26DC0_2*)_errno())->n00 = 0;
            unsigned char nLocal8;
            void* pLocal7 = Allocator_143E5C680(&nLocal8);
            void* pLocal9 = sub_0000000144B2DB80((Object_144B2DB80*)pLocal5);
            void* pLocal10 = sub_0000000144B2DB30((Object_144B2DB30*)pLocal5);
            Object_144B26DC0_3 tLocal11;
            sub_00000001403840C0(&tLocal11, pLocal10, pLocal9, pLocal7);
            Object_144B26DC0_4* pLocal13;
            int nLocal12 = sub_0000000143AAF760(c_str(&tLocal11), &pLocal13, nLocal6);
            if (((Object_144B26DC0_2*)_errno())->n00 || pLocal13->n00)
            {
                FreeBuffer(*(Buffer*)(&tLocal11));
                continue;
            }
            unsigned char nLocal15;
            void* pLocal14 = Allocator_143E5C680(&nLocal15);
            void* pLocal16 = sub_0000000144B2DB80((Object_144B2DB80*)pLocal4);
            void* pLocal17 = sub_0000000144B2DB30((Object_144B2DB30*)pLocal4);
            Object_144B26DC0_5 tLocal19;
            void* pLocal18 = sub_00000001403840C0(&tLocal19, pLocal17, pLocal16, pLocal14);
            String_000000014005D040(sub_0000000144B2B8C0(pArg2, &nLocal12), pLocal18);
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal11));
        }
    }
    sub_0000000144B2B890(&tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
