// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Map_1413144C0;
struct Map_1413144C0
{
    void* _unk0x00[5];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014046E840(void*);   // 0x000000014046E840
void sub_000000014046EA20(void*);   // 0x000000014046EA20
void sub_0000000140477370(Map_1413144C0*);   // 0x0000000140477370
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014047E950(void*, void*);   // 0x000000014047E950

// 0x000000014046D870
bool sub_000000014046D870(void* pArg1, void* pArg2)
{
    Map_1413144C0 tLocal1;
    sub_000000014046E840(&tLocal1);
    if (sub_00000001403975D0(pArg2))
        sub_000000014047E950(&tLocal1, pArg1);
    else
        Erase(sub_00000001404778F0(&tLocal1, pArg1), pArg2);
    sub_000000014046EA20(&tLocal1);
    bool bLocal2 = true;
    sub_0000000140477370(&tLocal1);
    return bLocal2;
}
