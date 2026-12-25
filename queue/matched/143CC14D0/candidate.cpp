// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_143CC00A0;
struct Object_143CC14D0;
struct Object_143CC14D0_1;
struct Object_143CC66E0;
namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource { struct LocaleData; } } } } }
namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource { struct ResourceData; } } } } }
struct Object_143CC14D0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_143CC14D0
{
    Object_143CC14D0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
};
struct Buffer
{
    char _unk0x00[0x28];
};
namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource { 
struct ResourceData
{
    const classic::protocol::external::v1::generic_resource::LocaleData& field2(int) const;   // 0x0000000143CC4960
};
}}}}}

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* sub_0000000143CC00A0(Object_143CC00A0*, void*);   // 0x0000000143CC00A0
void* sub_0000000143CC0380(void*, void*);   // 0x0000000143CC0380
void sub_0000000143CC1AF0(void*, int, void*);   // 0x0000000143CC1AF0
void* sub_0000000143CC55B0(void*);   // 0x0000000143CC55B0
void* sub_0000000143CC66E0(Object_143CC66E0*, int);   // 0x0000000143CC66E0
int sub_0000000143CC6740(void*);   // 0x0000000143CC6740

// 0x0000000143CC14D0
void sub_0000000143CC14D0(Object_143CC14D0* pArg1, int nArg2, Object_143CC66E0* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (nArg2 == 0)
    {
        if (sub_0000000143CC6740(pArg3))
        {
            classic::protocol::external::v1::generic_resource::ResourceData* pLocal2 = (classic::protocol::external::v1::generic_resource::ResourceData*)sub_0000000143CC66E0(pArg3, 0);
            Buffer tLocal3;
            D2Value1414FAA90Strc(&tLocal3, sub_0000000143CC55B0((void*)(&pLocal2->field2(0))));
            if (sub_00000001403975D0(&pArg1->n30))
            {
                Object_1404778F0* pLocal4 = (Object_1404778F0*)(&pArg1->p00->n20);
                Erase(sub_00000001404778F0(pLocal4, &pArg1->n08), &tLocal3);
            }
            void* pLocal5 = &pArg1->p00->n40;
            Object_143CC00A0* pLocal6 = (Object_143CC00A0*)sub_0000000143CC0380(pLocal5, &pArg1->n08);
            unsigned char nLocal7;
            void* pLocal8 = sub_0000000140335370(&nLocal7);
            void* pLocal9 = pArg1->p58;
            Buffer tLocal10;
            sub_00000001403353E0(&tLocal10, (void const*)pLocal9, (unsigned long long)pLocal8);
            Object_1404778F0* pLocal11 = (Object_1404778F0*)sub_0000000143CC00A0(pLocal6, &tLocal10);
            Erase(&tLocal1, sub_00000001404778F0(pLocal11, &tLocal3));
            FreeBuffer(tLocal10);
            FreeBuffer(tLocal3);
        }
        else
            nArg2 = 3;
    }
    void* pLocal12 = &pArg1->n60;
    sub_0000000143CC1AF0(pLocal12, nArg2, &tLocal1);
    FreeBuffer(tLocal1);
}
