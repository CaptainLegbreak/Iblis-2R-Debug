// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Object_1415DEAA0;
struct Object_144005210;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_144005210
{
    char _unk0x00[0x194];
    int n194;                               // 0x194
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

extern char g_000000014B84D488[];   // 0x000000014B84D488
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DEAA0(Object_1415DEAA0*);   // 0x00000001415DEAA0

// 0x0000000144005210
void sub_0000000144005210(Object_144005210* pArg1)
{
    if (GetRenderingToHD() && sub_0000000140336790())
    {
        Object_1415DEAA0* pLocal1 = (Object_1415DEAA0*)sub_0000000140F7D0D0(pArg1, (void*)"CharacterCreateLegend");
        if (pLocal1)
        {
            sub_00000001415DEAA0(pLocal1);
            if (pArg1->n194 == 0)
            {
                if (sub_00000001403975D0(g_000000014B84D488))
                {
                    StringView_1406013D0 tLocal2;
                    unsigned char nLocal3;
                    sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterCreateViewClass")), (unsigned long long)sub_0000000140335370(&nLocal3));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal2));
                    FreeBuffer(*(Buffer*)(&tLocal2));
                    StringView_1406013D0 tLocal4;
                    unsigned char nLocal5;
                    sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterCreateReturnToMainMenu")), (unsigned long long)sub_0000000140335370(&nLocal5));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 23, (StringView_1406013D0 const*)(&tLocal4));
                    FreeBuffer(*(Buffer*)(&tLocal4));
                    return;
                }
                StringView_1406013D0 tLocal6;
                unsigned char nLocal7;
                sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterCreateChangeClass")), (unsigned long long)sub_0000000140335370(&nLocal7));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 23, (StringView_1406013D0 const*)(&tLocal6));
                FreeBuffer(*(Buffer*)(&tLocal6));
                if (sub_0000000140336690())
                {
                    StringView_1406013D0 tLocal8;
                    unsigned char nLocal9;
                    sub_00000001403353E0(&tLocal8, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterCreateSelectClass")), (unsigned long long)sub_0000000140335370(&nLocal9));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal8));
                    FreeBuffer(*(Buffer*)(&tLocal8));
                    return;
                }
                StringView_1406013D0 tLocal10;
                unsigned char nLocal11;
                sub_00000001403353E0(&tLocal10, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterCreateGenerateName")), (unsigned long long)sub_0000000140335370(&nLocal11));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal10));
                FreeBuffer(*(Buffer*)(&tLocal10));
            }
        }
    }
}
