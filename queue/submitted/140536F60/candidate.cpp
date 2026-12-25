// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140536F60;
struct Object_140536F60_1;
struct Object_140536F60_2;
struct Object_140536F60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_140536F60_1
{
    int n00;                            // 0x00
};
struct Object_140536F60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

extern char g_0000000149DC72C8[];   // 0x0000000149DC72C8
// iblis: differs only its bytes are used here
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670

// 0x0000000140536F60
void* sub_0000000140536F60(Object_140536F60_2* pArg1)
{
    int nLocal2 = sub_000000014041E610((Object_14041E610*)g_0000000149DC72C8);
    int nLocal3 = sub_000000014041E520(g_0000000149DC72C8);
    Object_140536F60 tLocal1;
    *(int*)((char*)&tLocal1 + 8) = ((Object_140536F60_1*)sub_0000000140352A80(&pArg1->n00, &nLocal3, &nLocal2))->n00;
    tLocal1.n00 = sub_000000014041E4B0((Object_14041E4B0*)g_0000000149DC72C8);
    tLocal1.n04 = sub_000000014041E670(g_0000000149DC72C8);
    *(int*)((char*)&tLocal1 + 12) = ((Object_140536F60_1*)sub_0000000140352A80(&pArg1->n04, &tLocal1.n04, &tLocal1))->n00;
    return tLocal1.p08;
}
