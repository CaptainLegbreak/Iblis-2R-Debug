// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141718490;
struct Object_141731770;
struct Object_141784430;

bool sub_0000000141718490(int*, Object_141718490*);   // 0x0000000141718490
void sub_0000000141729770(void*, void*);   // 0x0000000141729770
void* sub_0000000141731350(void*);   // 0x0000000141731350
void* sub_00000001417315E0(void*);   // 0x00000001417315E0
void sub_0000000141731770(Object_141731770*, void*);   // 0x0000000141731770
bool sub_0000000141781790(void*, void*);   // 0x0000000141781790
void* sub_0000000141783E30(void*);   // 0x0000000141783E30
void* sub_0000000141784430(Object_141784430**);   // 0x0000000141784430

// 0x0000000141756EA0
void* sub_0000000141756EA0(void** pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000141729770(&pArg2, &pArg3);
    void* pLocal1 = *(void**)sub_0000000141731350(&pArg2);
    for (void* pLocal2 = *(void**)sub_00000001417315E0(&pArg3); sub_0000000141781790(&pLocal1, &pLocal2); sub_0000000141784430((Object_141784430**)(&pLocal1)))
    {
        if (sub_0000000141718490(&nArg4, (Object_141718490*)sub_0000000141783E30(&pLocal1)))
            break;
    }
    sub_0000000141731770((Object_141731770*)(&pArg2), &pLocal1);
    *pArg1 = pArg2;
    return pArg1;
}
