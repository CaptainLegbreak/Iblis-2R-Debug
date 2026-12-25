// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF330;
struct Object_1408AF330_1;
struct Object_1408AF330_2;
struct Object_1408AF330_3;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408AF330_3
{
    char _unk0x00[0x400];
};
struct Object_1408AF330_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};
struct Object_1408AF330_1
{
    char _unk0x00[0x400];
};
struct Object_1408AF330
{
    char _unk0x00[0x18];
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404B8890(void*, int, void*, void*, unsigned char);   // 0x00000001404B8890
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x00000001408AF330
void sub_00000001408AF330(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        Object_1408AF330 tLocal1;
        Object_1408AF330* pLocal2 = &tLocal1;
        void* pLocal3 = sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"newline"));
        Unk_14010F420_UI* pLocal4 = GetPropertyStore();
        bool bLocal5 = sub_00000001404C5AB0(pLocal4, (void*)-8967185856902753998LL) == 3;
        if (bLocal5 && ITEMSDataTestFlagsDebug(pArg2, 0x400000, 0x4F4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            Object_1408AF330_1 tLocal6;
            sub_000000014040D2A0(&tLocal6, sub_0000000140F44550(0x58DA));
            sub_000000014033D8E0(pArg1, pLocal3);
            sub_000000014033D8E0(pArg1, sub_0000000140406C30((char*)(&tLocal6), 1));
        }
        Object_1408AF330_2 tLocal7 = {};
        int nLocal8;
        if (sub_00000001404B8890(pArg2, nArg3, &nLocal8, &tLocal7, bLocal5))
        {
            if (tLocal7.ac00[0])
            {
                sub_000000014033D8E0(pArg1, pLocal3);
                sub_000000014033D8E0(pArg1, &tLocal7);
            }
            return;
        }
        if (!bLocal5)
        {
            Object_1408AF330_3 tLocal9;
            sub_000000014040D2A0(&tLocal9, sub_0000000140F44550(0xD05));
            sub_000000014033D8E0(pArg1, pLocal3);
            sub_000000014033D8E0(pArg1, sub_0000000140406C30((char*)(&tLocal9), 1));
        }
    }
}
