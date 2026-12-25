// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E8F80;
struct Object_1419E8980;
struct Object_1419E8980_1;
struct Object_1419E8980
{
    void* p00;                          // 0x00
};
struct Object_1419E8980_1
{
    void* _unk0x00[3];
};

void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void sub_00000001419E5F80(void*, Object_1419E8F80*);   // 0x00000001419E5F80

// 0x00000001419E8980
void sub_00000001419E8980(Object_1419E8980* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_1419E8980_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001405D8E20(pLocal2, pArg2);
    sub_00000001419E5F80(pLocal4, (Object_1419E8F80*)pLocal1);
}
