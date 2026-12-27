// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FCE0;
struct Object_143391240;
struct Object_1433A0600;
struct Object_143391240
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x77];
    void* p98;                              // 0x98
    char _unk0xA0[0x20];
    void* pC0;                              // 0xC0
};

void sub_00000001409A5810(void*, void*);   // 0x00000001409A5810
void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
namespace pmD3DX12Residency { namespace Internal { namespace DeviceWideSyncPoint {
bool IsCompleted(void*);   // 0x00000001433A04F0
// iblis: differs the types here are placeholders, and the code is the same
} } }
namespace pmD3DX12Residency { namespace Internal {
bool IsListEmpty(Object_1433A0600*);   // 0x00000001433A0600
} }
void* sub_00000001433A3900(void**);   // 0x00000001433A3900

// 0x0000000143391240
void* sub_0000000143391240(Object_143391240* pArg1)
{
    void* Lock;
    sub_000000014337DC80(&Lock, &pArg1->n20);
    while (!pmD3DX12Residency::Internal::IsListEmpty((Object_1433A0600*)(&pArg1->p98)))
    {
        void* pPoint = (char*)pArg1->p98 - 16;
        if (pmD3DX12Residency::Internal::DeviceWideSyncPoint::IsCompleted(pPoint))
        {
            sub_00000001433A3900(&pArg1->p98);
            sub_00000001409A5810(pArg1->pC0, pPoint);
        }
        else
        {
            void* pLocal3 = pPoint;
            sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
            return pLocal3;
        }
    }
    void* pLocal4 = nullptr;
    sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
    return pLocal4;
}
