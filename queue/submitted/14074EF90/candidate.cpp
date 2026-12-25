// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14074F5A0;
struct Unk_14010F420_UI;

int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
bool sub_000000014074F420(void*, void*, int);   // 0x000000014074F420
void sub_000000014074F5A0(Object_14074F5A0*, unsigned char);   // 0x000000014074F5A0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x000000014074EF90
bool sub_000000014074EF90(Object_14074F5A0* pArg1, int nArg2)
{
    bool bLocal1 = false;
    Unk_14010F420_UI* pLocal2 = GetPropertyStore();
    int nLocal3 = sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL);
    D2UIWidgetStrc* pLocal4 = (D2UIWidgetStrc*)sub_000000014072BAE0(pArg1, (void*)"grid");
    void* pLocal5 = sub_000000014074F3D0(pArg1);
    bool bLocal6 = false;
    switch (nArg2)
    {
    case 0:
        bLocal6 = sub_00000001415E72B0(pLocal4);
        break;
    case 1:
    case 2:
        bLocal6 = sub_00000001415E72F0(pLocal4);
    }
    if (pLocal5 && pLocal4 && bLocal6)
    {
        if (sub_0000000140536D40() != 5)
        {
            void* pLocal7 = sub_0000000140536350();
            if (pLocal7)
            {
                if (sub_000000014074F420(pArg1, pLocal7, 1))
                    sub_000000014074DE30(pArg1, pLocal5, pLocal7, 1, 1, 0);
            }
            else if (nLocal3 == 0 || nLocal3 == 1)
                sub_000000014074DE30(pArg1, pLocal5, sub_000000014088DC80(pLocal4, nullptr), 0, nArg2 == 2 ? true : false, 0);
        }
        bLocal1 = true;
    }
    else if (nLocal3 != 0 && nArg2 == 0)
    {
        void* pLocal8 = sub_0000000140699470(pArg1, (void*)"button_buy");
        void* pLocal9 = sub_0000000140699470(pArg1, (void*)"button_sell");
        void* pLocal10 = sub_0000000140699470(pArg1, (void*)"button_repair");
        if (pLocal8 && sub_00000001415E72B0(pLocal8))
        {
            if (nLocal3 == 1)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal9 && sub_00000001415E72B0(pLocal9))
        {
            if (nLocal3 == 2)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal10 && sub_00000001415E72B0(pLocal10) && nLocal3 == 3)
        {
            sub_000000014074F5A0(pArg1, 0);
            bLocal1 = true;
        }
    }
    return bLocal1;
}
