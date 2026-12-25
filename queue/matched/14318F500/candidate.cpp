// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316FF30;
struct Object_14316FF30_1;
struct Object_14318F500;
struct Object_14318F500
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000142307980(void*);   // 0x0000000142307980
void* sub_000000014316FF30(Object_14316FF30_1*, Object_14316FF30*);   // 0x000000014316FF30
void* sub_000000014318D370();   // 0x000000014318D370

// 0x000000014318F500
void* sub_000000014318F500(Object_14318F500* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p20;
    long long nLocal2 = (long long)sub_000000014316FF30((Object_14316FF30_1*)pLocal1, (Object_14316FF30*)pArg2) + (unsigned long long)pArg1->n18;
    unsigned char nLocal3;
    if (!sub_0000000142307980((void*)nLocal2))
    {
        unsigned char nLocal4;
        if (sub_0000000141A7AC00(sub_000000014318D370(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h", (void*)"PopcornDrawPolicy::SimDataStream::MapRaw", 701, (void*)"Mem::IsAligned<0x10>(mappedData)", (void*)"Mem::IsAligned<0x10>(mappedData)", (void*)"Mem::IsAligned<0x10>(mappedData)"))
        {
            __debugbreak();
            nLocal4 = 0;
        }
        else
            nLocal4 = 0;
        nLocal3 = nLocal4;
    }
    else
        nLocal3 = 1;
    return (void*)nLocal2;
}
