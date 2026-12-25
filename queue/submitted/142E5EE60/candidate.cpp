// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E5EE60;
struct Object_142E5EE60_1;
struct Object_142E5EE60_1
{
    char _unk0x00[0x4BC];
    int n4BC;                               // 0x4BC
    char _unk0x4C0[0x24];
    int n4E4;                               // 0x4E4
    int n4E8;                               // 0x4E8
};
struct Object_142E5EE60
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x1C];
    int n34;                                // 0x34
    int n38;                                // 0x38
};

bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5210();   // 0x0000000142DA5210
void* sub_0000000142E0C2C0(void*);   // 0x0000000142E0C2C0
void* sub_0000000142E156B0(void*, void*);   // 0x0000000142E156B0
void sub_0000000142E60090(void*, void*);   // 0x0000000142E60090

// 0x0000000142E5EE60
unsigned char sub_0000000142E5EE60(Object_142E5EE60_1* pArg1, void* pArg2)
{
    int nLocal1;
    unsigned char nLocal2;
    if (!sub_0000000141A459A0(sub_0000000142E156B0(pArg2, &nLocal1)))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5210(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_RegisterDrawCall", 575, (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
            nLocal3 = 0;
        nLocal2 = nLocal3;
    }
    else
        nLocal2 = 1;
    if (!nLocal2)
        return 0;
    Object_142E5EE60* pLocal4 = (Object_142E5EE60*)sub_0000000142E0C2C0(pArg2);
    sub_0000000142E60090(pArg1, pLocal4);
    pLocal4->n14 = pArg1->n4BC;
    pLocal4->n34 = pArg1->n4E4;
    pLocal4->n38 = pArg1->n4E8;
    return 1;
}
