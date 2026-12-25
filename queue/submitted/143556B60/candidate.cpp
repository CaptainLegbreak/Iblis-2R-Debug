// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143556BF0;
struct Object_143556BF0_5;
struct Object_143556B60;
struct Object_143556B60_1;
struct Object_143556B60
{
    void* p00;                          // 0x00
};
struct Object_143556B60_1
{
    void* _unk0x00[3];
};

void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void sub_0000000143556BF0(Object_143556BF0*, Object_143556BF0_5*, unsigned char, int, void*, void**, int);   // 0x0000000143556BF0

// 0x0000000143556B60
void sub_0000000143556B60(void* pArg1, unsigned char nArg2, int nArg3, void* pArg4, void* pArg5, int nArg6)
{
    Object_143556B60* pLocal1 = (Object_143556B60*)pArg1;
    Object_143556B60_1 tLocal2;
    sub_0000000143556BF0((Object_143556BF0*)sub_0000000143531810(sub_0000000143533070(pLocal1->p00, &tLocal2)), (Object_143556BF0_5*)pLocal1, nArg2, nArg3, pArg4, (void**)pArg5, nArg6);
    sub_0000000143530FE0(&tLocal2);
}
