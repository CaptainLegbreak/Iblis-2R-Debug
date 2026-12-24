// Starting point from Iblis-2R, Release 0x140AD33A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Key_140AD33A0
{
    unsigned char aData[0x10];   // 0x00
};

struct Owner_140AD33A0
{
    char pad_0000[0xd0];   // 0x00
    void* pTable;          // 0xd0
};

int sub_00000001435F1FD0(void* pTable, Key_140AD33A0* pKey);   // 0x00000001435F1FD0
unsigned char sub_0000000140AB7BF0(unsigned int nGroup);

// 0x00000001435AC900
void sub_00000001435AC900(Owner_140AD33A0* pOwner, const Key_140AD33A0* pKey)
{
    Key_140AD33A0 tKey = *pKey;
    sub_0000000140AB7BF0(sub_00000001435F1FD0(pOwner->pTable, &tKey));
}
