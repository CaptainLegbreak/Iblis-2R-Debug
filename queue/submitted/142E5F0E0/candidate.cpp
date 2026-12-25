// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1FC80;
struct Object_142E5F0E0;
struct Object_142E5F0E0_1;
struct Object_142E5F0E0_1
{
    char _unk0x00[0x31C];
    int n31C;                               // 0x31C
    char _unk0x320[0x30];
    unsigned char n350;                     // 0x350
};
struct Object_142E5F0E0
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
void* sub_0000000142DA5110();   // 0x0000000142DA5110
void* sub_0000000142E0C2C0(void*);   // 0x0000000142E0C2C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142E156B0(void*, void*);   // 0x0000000142E156B0
int sub_0000000142E1FC80(Object_142E1FC80*);   // 0x0000000142E1FC80
int sub_0000000142E1FD40(void*);   // 0x0000000142E1FD40
void sub_0000000142E60370(void*, void*);   // 0x0000000142E60370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E5F0E0
bool sub_0000000142E5F0E0(Object_142E5F0E0_1* pArg1, void* pArg2)
{
    int nLocal1;
    unsigned char nLocal2;
    if (!sub_0000000141A459A0(sub_0000000142E156B0(pArg2, &nLocal1)))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5110(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_RegisterDrawCall", 406, (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()"))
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
        return false;
    Object_142E5F0E0* pLocal4 = (Object_142E5F0E0*)sub_0000000142E0C2C0(pArg2);
    sub_0000000142E60370(pArg1, pLocal4);
    pLocal4->n14 = pArg1->n31C;
    pLocal4->n34 = sub_0000000142E1FD40(&pArg1->n350);
    pLocal4->n38 = sub_0000000142E1FC80((Object_142E1FC80*)(&pArg1->n350));
    return true;
}
