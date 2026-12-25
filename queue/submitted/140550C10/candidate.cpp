// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;
struct Object_140550C10;
struct Object_140550C10
{
    char _unk0x00[8];
};

void sub_0000000140557E10(void*, void*);   // 0x0000000140557E10
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
void sub_000000014055CE60(void*, void*);   // 0x000000014055CE60
void sub_000000014055CF10(void*);   // 0x000000014055CF10
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x0000000140550C10
void* sub_0000000140550C10(void* pArg1)
{
    Object_140550C10 tLocal1;
    sub_000000014055CF10(&tLocal1);
    void* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014055F850(pLocal2, (void*)0x8D4D18A675312BD4ULL))
    {
        void* pLocal3 = UISystem::GetPropertyStore();
        int nLocal4 = sub_0000000140558F30(pLocal3, (void*)0x8D4D18A675312BD4ULL);
        sub_0000000140557E10(&tLocal1, &nLocal4);
    }
    sub_000000014055CE60(pArg1, &tLocal1);
    sub_000000014055D6A0(&tLocal1);
    return pArg1;
}
