// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140471590;
struct Object_140471590
{
    void* _unk0x00[2];
};

void* sub_000000014034FF90(void*, void*, void*);   // 0x000000014034FF90
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354210(void*, void*);   // 0x0000000140354210
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_0000000140479CF0(void*, void*, void*);   // 0x0000000140479CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140471590
unsigned char sub_0000000140471590(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014034FF90(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &pLocal4))))
    {
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        Object_140471590 tLocal7;
        sub_0000000140479CF0(pArg1, &tLocal7, sub_0000000140354210(pLocal6, &pLocal1));
        return 1;
    }
    else
        return 0;
}
