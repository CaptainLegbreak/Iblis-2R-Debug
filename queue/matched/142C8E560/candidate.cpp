// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CD7E60;
struct Object_142C8E560;
struct Object_142C8E560;
struct Object_142C8E560_2;
struct Object_142C8E560_3;
struct Object_142C8E560
{
    void* _unk0x00[2];
};
struct Object_142C8E560_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142C8E560_3
{
    unsigned char n00;                  // 0x00
};

void sub_0000000142C8DA50(void*, void*, void*);   // 0x0000000142C8DA50
void sub_0000000142C9A060(void*, unsigned char);   // 0x0000000142C9A060
void sub_0000000142CD7E60(Object_142CD7E60*);   // 0x0000000142CD7E60

// 0x0000000142C8E560
void* sub_0000000142C8E560(Object_142C8E560_2* pArg1, void* pArg2, Object_142C8E560_3* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Object_142C8E560 tLocal2;
    tLocal2 = *(Object_142C8E560*)pArg2;
    sub_0000000142C8DA50(pLocal1, &tLocal2, pArg4);
    void* pLocal3 = &pArg1->n18;
    sub_0000000142C9A060(pLocal3, pArg3->n00);
    sub_0000000142CD7E60((Object_142CD7E60*)pArg1);
    return pArg1;
}
