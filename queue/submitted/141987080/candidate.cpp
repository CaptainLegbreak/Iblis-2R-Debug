// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141987080;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_141987080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
bool sub_0000000141993010(void*, void*);   // 0x0000000141993010
void sub_0000000141994930(void*, void*, void*);   // 0x0000000141994930
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141987080
void sub_0000000141987080(Object_141987080* pArg1, void* pArg2, Buffer* pArg3)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    void* pLocal2 = &pArg1->n28;
    if (sub_0000000141993010(pLocal2, pArg2))
    {
        void* pLocal3 = &pArg1->n28;
        sub_0000000141994930(pLocal3, pArg2, pArg3);
    }
    sub_0000000140345650(&pLocal1);
    ReleaseBuffer(*pArg3);
}
