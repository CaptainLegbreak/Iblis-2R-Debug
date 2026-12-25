// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439859E0;
struct Object_1439859E0_1;
struct Object_1439859E0
{
    char _unk0x00[0x8];
    Object_1439859E0_1* p08;            // 0x08
};
struct Object_1439859E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

int sub_0000000143992E40(void*);   // 0x0000000143992E40
void* sub_0000000143992E80(void*);   // 0x0000000143992E80

// 0x00000001439859E0
int sub_00000001439859E0(Object_1439859E0* pArg1)
{
    return (int)(long long)sub_0000000143992E80(&pArg1->p08->n20) + sub_0000000143992E40(pArg1->p08);
}
