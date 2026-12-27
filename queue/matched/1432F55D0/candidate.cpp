// The code of 0x00000001432F5610 with other addresses and constants; the names are placeholders.
struct Object_1432F55D0;
struct Object_1432F55D0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143323350(void*, void*);   // 0x0000000143323350
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432F55D0
void* sub_00000001432F55D0(void* pArg1, Object_1432F55D0* rwBufferView_, void* name)
{
    Object_1432F55D0* rwBufferView = rwBufferView_;
    return sub_0000000143323350(&rwBufferView->n40, &name);
}
