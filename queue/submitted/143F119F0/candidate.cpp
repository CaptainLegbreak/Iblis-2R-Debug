// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F11CF0;
struct sub_00000001415F2B80_Object;
struct Object_143F119F0;
struct Object_143F119F0_1;
struct Object_143F119F0_2;
struct Object_143F119F0_3;
struct Object_143F119F0
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_143F119F0_1
{
    void* p00;                          // 0x00
};
struct Object_143F119F0_2
{
    void* _unk0x00[2];
};
struct Object_143F119F0_3
{
    void* _unk0x00[1];
};

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_0000000143F11CF0(Object_143F11CF0*);   // 0x0000000143F11CF0

// 0x0000000143F119F0
void sub_0000000143F119F0(Object_143F119F0* pArg1)
{
    Object_143F119F0_2 tLocal1;
    *(Object_143F119F0_3*)&pArg1->p178 = *(Object_143F119F0_3*)&((Object_143F119F0_1*)sub_0000000140728570(pArg1, &tLocal1))->p00;
    sub_0000000143F11CF0((Object_143F11CF0*)pArg1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
