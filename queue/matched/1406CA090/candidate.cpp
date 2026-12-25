// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1406CA090;
struct Object_1406CA090_1;
struct Object_1406CA090_2;
struct Object_1406E8560;
struct Object_1406E85A0;
struct Object_1406CA090_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA090_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1406CA090
{
    void* _unk0x00[2];
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001406D6580(void*, void*, unsigned char);   // 0x00000001406D6580
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
bool sub_00000001406E65F0(void*);   // 0x00000001406E65F0
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
void* sub_00000001406E8560(Object_1406E8560*, void*);   // 0x00000001406E8560
void* sub_00000001406E85A0(Object_1406E85A0*);   // 0x00000001406E85A0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_0000000142EAE980(void*, void*);   // 0x0000000142EAE980
void* sub_0000000142EB3600(void*);   // 0x0000000142EB3600

// 0x00000001406CA090
bool sub_00000001406CA090(void* pArg1)
{
    if (!pArg1)
        return false;
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    if (!pLocal1)
        return false;
    Object_1406CA090 tLocal2;
    sub_000000014113DD30(pLocal1, &tLocal2, pArg1, 1, 0);
    if (!sub_000000014067AF70(&tLocal2))
    {
        bool bLocal3 = false;
        sub_0000000140679190(&tLocal2);
        return bLocal3;
    }
    void* pLocal4 = sub_00000001406E85E0(sub_000000014067B010(&tLocal2));
    Object_1406CA090_1* pLocal5 = (Object_1406CA090_1*)sub_00000001406E0F70(pLocal4, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2)));
    if (!pLocal5)
    {
        bool bLocal6 = false;
        sub_0000000140679190(&tLocal2);
        return bLocal6;
    }
    Object_1406E8560* pLocal7 = (Object_1406E8560*)(&pLocal5->n08);
    void* pLocal8;
    sub_00000001406E8560(pLocal7, &pLocal8);
    if (!sub_00000001406E65F0(&pLocal8))
    {
        bool bLocal9 = false;
        sub_00000001406E4A20(&pLocal8);
        sub_0000000140679190(&tLocal2);
        return bLocal9;
    }
    void* pLocal10 = sub_00000001406E66B0(&pLocal8);
    void* pLocal11 = sub_00000001406E85A0((Object_1406E85A0*)pLocal7);
    void* pLocal12 = sub_0000000142EAE980(pLocal10, pLocal11);
    void* pLocal13 = sub_0000000142EB3600(pLocal12);
    Object_1406CA090_2 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_00000001406EBB00(pLocal13);
    void* pLocal18 = sub_00000001406EAD00(pLocal13);
    bool bLocal19 = sub_00000001406D6580(pLocal18, pLocal17, nLocal16);
    sub_00000001406E4A20(&pLocal8);
    sub_0000000140679190(&tLocal2);
    return bLocal19;
}
