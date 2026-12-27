// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct bcFileWatcherImpl;
struct bcFileWatcherImpl
{
    char _unk0x00[0x658];
    void* handle;                           // 0x658
    void* iocp;                             // 0x660
    char _unk0x668[0x20];
    void* info;                             // 0x688
};

void sub_00000001437AF700(void*);   // 0x00000001437AF700
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437AF780
void* sub_00000001437AF780(bcFileWatcherImpl* pArg1)
{
    sub_00000001437AF700(pArg1);
    pArg1->handle = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->iocp = 0;
    pArg1->info = 0;
    return pArg1;
}
