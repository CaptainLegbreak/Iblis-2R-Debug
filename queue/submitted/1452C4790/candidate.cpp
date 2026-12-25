// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452C4790;
struct Object_1452C4790_1;
struct Object_1452C4790_2;
struct Object_1452C4790
{
    Object_1452C4790_1* p00;            // 0x00
};
struct Object_1452C4790_1
{
    char _unk0x00[0x30];
    Object_1452C4790_2* p30;            // 0x30
};
struct Object_1452C4790_2
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240

// 0x00000001452C4790
void sub_00000001452C4790(Object_1452C4790* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)pArg2))
    {
        void* pLocal1 = &pArg1->p00->p30;
        void* pLocal2 = pArg1->p00->p30->p80;
        void* pLocal3 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
        ((void (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
    }
}
