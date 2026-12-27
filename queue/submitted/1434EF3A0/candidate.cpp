// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF3A0;
struct Object_1434EF3A0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FAF70(void*, void*);   // 0x00000001434FAF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FB9A0(void*);   // 0x00000001434FB9A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390

// 0x00000001434EF3A0
int sub_00000001434EF3A0(void* path, void* md5)
{
    Object_1434EF3A0* block;
    void* archiveptr;
    int exists = sub_00000001434F5640(nullptr, path, 0, &archiveptr, nullptr, &block, nullptr, 0);
    int result = 1;
    if (archiveptr)
        sub_00000001434F19F0(archiveptr);
    if (exists == 0 || exists == 3)
        result = 0;
    else
    {
        void* archive = archiveptr;
        void* archivelock;
        sub_00000001434FAF70(&archivelock, archive);
        if (sub_00000001434FBC00(&archivelock, nullptr))
            sub_000000014350A390(&block->n24, md5);
        sub_00000001434FB9A0(&archivelock);
    }
    return result;
}
