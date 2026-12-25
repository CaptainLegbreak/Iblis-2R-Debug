// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430F0CB0_1;
struct Object_1430F0CB0_2;
struct Object_1430EFE70;
struct Object_1430EFE70
{
    char _unk0x00[0x16B8];
    void* p16B8;                        // 0x16B8
};

void sub_00000001430EFFC0(void*, void*, void*);   // 0x00000001430EFFC0
void sub_00000001430F0CB0(Object_1430F0CB0_2*, Object_1430F0CB0_1*);   // 0x00000001430F0CB0

// 0x00000001430EFE70
void sub_00000001430EFE70(Object_1430EFE70* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001430EFFC0(pArg1, pArg2, pArg1->p16B8);
    sub_00000001430F0CB0((Object_1430F0CB0_2*)pArg1, (Object_1430F0CB0_1*)pArg2);
}
