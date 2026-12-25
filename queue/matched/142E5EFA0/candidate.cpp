// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E5EFA0;
struct Object_142E5EFA0_1;
struct Object_142E5EFA0_1
{
    char _unk0x00[0x5E4];
    int n5E4;                               // 0x5E4
    char _unk0x5E8[0x24];
    int n60C;                               // 0x60C
    int n610;                               // 0x610
};
struct Object_142E5EFA0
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
void sub_0000000142E60200(void*, void*);   // 0x0000000142E60200

// 0x0000000142E5EFA0
unsigned char sub_0000000142E5EFA0(Object_142E5EFA0_1* pArg1, void* pArg2)
{
    int nLocal1;
    unsigned char nLocal2;
    if (!sub_0000000141A459A0(sub_0000000142E156B0(pArg2, &nLocal1)))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5210(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_RegisterDrawCall", 575, (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()"))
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
    Object_142E5EFA0* pLocal4 = (Object_142E5EFA0*)sub_0000000142E0C2C0(pArg2);
    sub_0000000142E60200(pArg1, pLocal4);
    pLocal4->n14 = pArg1->n5E4;
    pLocal4->n34 = pArg1->n60C;
    pLocal4->n38 = pArg1->n610;
    return 1;
}
