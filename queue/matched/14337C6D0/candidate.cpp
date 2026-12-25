// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337C6D0;
struct Object_14337C6D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x4F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x6F];
    void* p170;                         // 0x170
};

void sub_000000014337D5A0(void*);   // 0x000000014337D5A0
namespace pm_dx12 { namespace RenderTargetView { 
void RenderTargetView(void*);   // 0x000000014337D7A0
}}
void sub_000000014337E040(void*);   // 0x000000014337E040
void sub_000000014337E0E0(void*);   // 0x000000014337E0E0

// 0x000000014337C6D0
void* sub_000000014337C6D0(Object_14337C6D0* pArg1)
{
    sub_000000014337E040(&pArg1->n00);
    pm_dx12::RenderTargetView::RenderTargetView(&pArg1->n70);
    sub_000000014337E0E0(&pArg1->nB0);
    sub_000000014337D5A0(&pArg1->n100);
    pArg1->p170 = 0;
    return pArg1;
}
