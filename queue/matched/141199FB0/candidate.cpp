// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141199FB0;
struct Object_141199FB0_1;
struct Object_141199FB0_2;
struct Object_141199FB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141199FB0_1
{
    int n00;                            // 0x00
};
struct Object_141199FB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000141245400(void*);   // 0x0000000141245400
void* sub_00000001412459E0(void*);   // 0x00000001412459E0
void sub_00000001412AE3D0(void*, void*);   // 0x00000001412AE3D0

// 0x0000000141199FB0
void* sub_0000000141199FB0(Object_141199FB0* pArg1, Object_141199FB0_2* pArg2)
{
    pArg1->n00 = ((Object_141199FB0_1*)sub_00000001412459E0(&pArg2->n00))->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001412AE3D0(pLocal1, sub_0000000141245400(&pArg2->n08));
    return pArg1;
}
