// The code of 0x0000000144814AF0 with other addresses and constants; the names are placeholders.
struct Object_1448EB5E0;
struct Object_1448EB5E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001448D1510(void*, void*);   // 0x00000001448D1510
void* sub_00000001448F1BD0(void*);   // 0x00000001448F1BD0
void* sub_0000000144922DC0(void*);   // 0x0000000144922DC0

// 0x00000001448EB5E0
void sub_00000001448EB5E0(Object_1448EB5E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x68, pArg2);
    void* pLocal2 = sub_00000001448F1BD0(sub_0000000144922DC0(&pArg1->n08));
    sub_00000001448D1510(pLocal1, pLocal2);
}
