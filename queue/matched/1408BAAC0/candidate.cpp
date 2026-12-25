// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;
struct sub_000000014088DE60_Widget;
struct Object_1408BAAC0;
struct Object_1408BAAC0
{
    char _unk0x00[0x632];
    unsigned char n632;                 // 0x632
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140512880();   // 0x0000000140512880
void sub_000000014088DE60(sub_000000014088DE60_Widget*);   // 0x000000014088DE60
bool sub_00000001408C2C60(void*, unsigned int, int);   // 0x00000001408C2C60
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001408BAAC0
void sub_00000001408BAAC0(Object_1408BAAC0* pArg1)
{
    sub_000000014088DE60((sub_000000014088DE60_Widget*)pArg1);
    void* pLocal1 = sub_0000000140512880();
    unsigned int nLocal2 = sub_0000000140367E00();
    void* pLocal3;
    int nLocal4;
    if (sub_00000001408C2C60(pLocal1, nLocal2, 2) && (pLocal3 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL)))
    {
        nLocal4 = 1;
    }
    else
    {
        nLocal4 = 0;
    }
    pArg1->n632 = *(unsigned char*)((char*)&nLocal4 + 0);
}
