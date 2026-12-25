// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8670;
struct Object_1410C8670
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void sub_00000001410F0710(void*, void*, void*);   // 0x00000001410F0710

// 0x00000001410C8670
void* sub_00000001410C8670(void* pArg1, void* pArg2, Object_1410C8670* pArg3)
{
    void* pLocal1 = &pArg3->n08;
    sub_00000001410F0710(pArg2, &pArg3->n00, &pLocal1);
    return pArg2;
}
