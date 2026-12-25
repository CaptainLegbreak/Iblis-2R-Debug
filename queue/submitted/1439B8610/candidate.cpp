// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B8390;
struct Object_1439B8610;
struct Object_1439B8610_1;
struct Object_1439B8610
{
    void* p00;                          // 0x00
};
struct Object_1439B8610_1
{
    void* _unk0x00[2];
};

void* sub_00000001439899A0(void*);   // 0x00000001439899A0
void sub_00000001439B72C0(void*, void*);   // 0x00000001439B72C0
void* sub_00000001439B7EF0(void*, void*);   // 0x00000001439B7EF0
void sub_00000001439B8390(Object_1439B8390*, Object_1439B8390*, long long, void*);   // 0x00000001439B8390

// 0x00000001439B8610
void sub_00000001439B8610(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001439B72C0(&pArg1, &pArg2);
    void* pLocal1 = sub_00000001439899A0(&pArg1);
    void* pLocal2 = sub_00000001439899A0(&pArg2);
    Object_1439B8610_1 tLocal3;
    sub_00000001439B8390((Object_1439B8390*)pLocal1, (Object_1439B8390*)pLocal2, (long long)((char*)pLocal2 - (char*)pLocal1) >> 2, ((Object_1439B8610*)sub_00000001439B7EF0(&tLocal3, pArg3))->p00);
}
