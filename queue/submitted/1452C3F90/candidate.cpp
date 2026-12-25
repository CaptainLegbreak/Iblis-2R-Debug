// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452C3F90;
struct Object_1452C3F90_1;
struct Object_1452C3F90_2;
struct Object_1452C3F90
{
    Object_1452C3F90_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1452C3F90_1
{
    char _unk0x00[0x30];
    Object_1452C3F90_2* p30;            // 0x30
};
struct Object_1452C3F90_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    void* p58;                          // 0x58
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001452B66F0(void*);   // 0x00000001452B66F0

// 0x00000001452C3F90
void sub_00000001452C3F90(Object_1452C3F90* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30((Object_143CC2F30*)pArg2))
    {
        void* pLocal1 = &pArg1->p00->p30;
        ((void (*)(void*, void*, int))pArg1->p00->p30->p48)(pLocal1, pArg1->p08, 0);
        return;
    }
    void* pLocal2 = &pArg1->p00->p30;
    ((void (*)(void*, void*, void*, void*))pArg1->p00->p30->p58)(pLocal2, pArg1->p08, sub_0000000143CC3240((Object_143CC3240*)pArg2), sub_00000001452B66F0(sub_0000000143CC3240((Object_143CC3240*)pArg2)));
}
