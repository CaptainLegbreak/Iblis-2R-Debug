// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140357790_1;
struct Object_140513110;
struct Unk_14010F420_UI;

void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
bool sub_0000000140481490();   // 0x0000000140481490
void sub_00000001404817F0();   // 0x00000001404817F0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140512D20(void*);   // 0x0000000140512D20
void sub_0000000140513000(void*, int);   // 0x0000000140513000
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
// iblis: differs its verified types are not declared in this unit
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001406B4A40(void*);   // 0x00000001406B4A40
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406B4DF0(void*);   // 0x00000001406B4DF0
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x00000001406B3F50
void sub_00000001406B3F50(D2RLoadingStrc* pArg1)
{
    OnOpened(pArg1);
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    void* pLocal1 = sub_0000000140512880();
    int nLocal2 = sub_0000000140367E00();
    sub_0000000140513000(pLocal1, nLocal2);
    if ((!sub_00000001404032B0(8) || sub_00000001404032B0(11)) && !sub_00000001404032B0(19))
    {
        Unk_14010F420_UI* pLocal3 = UISystem::GetPropertyStore();
        bool bLocal4 = sub_000000014040C970(pLocal3, (void*)0x5C084B9ABBD8DF60);
        Unk_14010F420_UI* pLocal5 = UISystem::GetPropertyStore();
        bool bLocal6 = sub_000000014040C970(pLocal5, (void*)0x56E7D51BC75D3895);
        if (!sub_00000001404032B0(25) && !sub_00000001404032B0(15) && !bLocal4 && !bLocal6)
        {
            void* pLocal7 = sub_0000000140348800();
            void* pLocal8 = sub_0000000140357790((Object_140357790_1*)(&pLocal7), 2);
            sub_0000000140536CB0(pLocal8);
        }
        sub_0000000140536DD0(1);
        sub_0000000140512D20(sub_0000000140512880());
    }
    sub_00000001406B4A40(pArg1);
    sub_00000001406B4DF0(pArg1);
    if (sub_0000000140481490())
        sub_00000001404817F0();
}
