// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14377DE10;
struct Object_14377DE10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
int sub_000000014160D0D0(void*, void*, void*, void*, void*, int);   // 0x000000014160D0D0
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void* sub_000000014377EC50(void*, int);   // 0x000000014377EC50

// 0x000000014377DE10
void* sub_000000014377DE10(Object_14377DE10* dst, void* dstLen, void* value, void* valueStrLen)
{
    if (dstLen > nullptr)
        bcStrCopy(dst, dstLen, (void*)"\"");
    if (dstLen > (void*)1)
    {
        int options = sub_00000001404E41B0(8, 1);
        if (valueStrLen == (void*)-1)
            sub_000000014377EC50(&options, 4);
        sub_000000014160D0D0(value, valueStrLen, &dst->n01, (char*)dstLen - 1, nullptr, options);
    }
    return bcStrCat(dst, dstLen, (void*)"\"");
}
