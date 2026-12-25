// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AC6A0;

void sub_00000001403AA690(void*, void*, unsigned char);   // 0x00000001403AA690
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void* sub_00000001403AC6A0(Object_1403AC6A0*);   // 0x00000001403AC6A0

// 0x00000001403AC630
void sub_00000001403AC630(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403AC6A0((Object_1403AC6A0*)pArg1);
    unsigned char nLocal3;
    unsigned char nLocal2 = nLocal3;
    void* pLocal4 = sub_00000001403AA850(pArg2);
    sub_00000001403AA690(pLocal1, pLocal4, nLocal2);
}
