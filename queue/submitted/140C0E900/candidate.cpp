// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140C9BA40;
struct UNIT;
struct Object_140C0E900;
struct Object_140C0E900_1;
struct Object_140C0E900_2;
struct Object_140C0E900
{
    char _unk0x00[0x101];
    E8 n101;                            // 0x101
};
struct Object_140C0E900_1
{
    void* _unk0x00[5];
};
struct Object_140C0E900_2
{
};

void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void* sub_0000000140C14D30(void*, void*, void*, void*, void*);   // 0x0000000140C14D30
void* sub_0000000140C151F0(void*);   // 0x0000000140C151F0
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140C0E900
int sub_0000000140C0E900(Object_140C0E900* pArg1, void* pArg2)
{
    if (pArg1->n101 == (E8)3)
    {
        return 0;
    }
    void* pLocal2 = sub_0000000140A44A90((UNIT*)pArg2);
    int nLocal1 = 0;
    int nLocal3 = 8;
    Object_140C0E900_1 tLocal4;
    sub_0000000140C14D30(&tLocal4, &nLocal1, &nLocal3, &pLocal2, &pArg2);
    Object_140C0E900_2 tLocal5 = {};
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C151F0(&tLocal5), &tLocal4);
    return nLocal1;
}
