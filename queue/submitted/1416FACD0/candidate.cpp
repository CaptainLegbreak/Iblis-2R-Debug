// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FACD0;
struct Object_1416FACD0
{
    void* p00;                          // 0x00
};

struct Object_1416FB050
{
    void sub_00000001416FB050(void*, void*, void*);   // 0x00000001416FB050
    void* _unk0x00[1];
};
void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001416F8D30(void*);   // 0x00000001416F8D30
void* sub_00000001416F8D40(void*);   // 0x00000001416F8D40

// 0x00000001416FACD0
void sub_00000001416FACD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = ((Object_1416FACD0*)sub_00000001410E2020(&pArg4))->p00;
    void* pLocal2 = sub_00000001416F8D40(pArg3);
    void* pLocal3 = sub_00000001416F8D30(pArg2);
    ((Object_1416FB050*)pArg1)->sub_00000001416FB050(pLocal3, pLocal2, pLocal1);
}
