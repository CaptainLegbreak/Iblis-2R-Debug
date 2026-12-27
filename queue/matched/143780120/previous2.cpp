// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780120;
struct Object_143780120
{
    void* _unk0x00[2];
};

void sub_000000014377EE60(void*, short);   // 0x000000014377EE60
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143780120
int sub_0000000143780120(unsigned char* dst, void* len, unsigned short f)
{
    if (len > (void*)4)
    {
        sub_000000014377EE60(dst, f);
        dst[4] = 0;
        return 4;
    }
    Object_143780120 buffer;
    sub_000000014377EE60(&buffer, f);
    return sub_000000014377FDA0(dst, len, &buffer, (void*)4);
}
