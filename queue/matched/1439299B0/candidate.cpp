// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439299B0;
struct Object_1439299B0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001439298F0(void*, void*);   // 0x00000001439298F0
void* sub_0000000143929A90(void*);   // 0x0000000143929A90
void sub_0000000143929B80(void*, void*);   // 0x0000000143929B80

// 0x00000001439299B0
void sub_00000001439299B0(void* pArg1, Object_1439299B0* pArg2)
{
    sub_0000000143929B80(pArg1, sub_0000000143929A90(&pArg2->n10));
    sub_00000001439298F0(pArg1, pArg2);
}
