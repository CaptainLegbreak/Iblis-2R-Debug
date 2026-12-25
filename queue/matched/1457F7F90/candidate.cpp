// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { struct Context; } }
namespace Blizzard { namespace Telemetry { struct Envelope; } }
struct Object_1457A3260;
struct Object_1457A3290;
struct Object_1457F7F90;
struct Object_1457F7F90_1;
struct Object_1457FA1B0;
struct Object_1457F7F90_1
{
    void* _unk0x00[2];
};
struct Object_1457F7F90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                      // 0xF0
};
namespace Blizzard { namespace Telemetry { 
struct Context
{
    void MergeFrom(Blizzard::Telemetry::Context const&);   // 0x0000000145A06020
};
}}
namespace Blizzard { namespace Telemetry { 
struct Envelope
{
    Blizzard::Telemetry::Context* mutable_field1();   // 0x00000001457AAB60
};
}}

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void* sub_0000000143D42BD0(void*);   // 0x0000000143D42BD0
bool sub_000000014577EF60(void*);   // 0x000000014577EF60
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void sub_000000014579F130(void*);   // 0x000000014579F130
void sub_00000001457A3260(Object_1457A3260*);   // 0x00000001457A3260
void sub_00000001457A3290(Object_1457A3290*);   // 0x00000001457A3290
void* sub_00000001457A9D80(void*);   // 0x00000001457A9D80
void sub_00000001457AA370(void*);   // 0x00000001457AA370
void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457F8E50(void*, void*, void*);   // 0x00000001457F8E50
bool sub_00000001457F9DB0(void*);   // 0x00000001457F9DB0
bool sub_00000001457F9DF0(void*);   // 0x00000001457F9DF0
void* sub_00000001457F9EC0(void*);   // 0x00000001457F9EC0
void sub_00000001457FA1B0(Object_1457FA1B0*);   // 0x00000001457FA1B0
void* sub_00000001457FA460(void*);   // 0x00000001457FA460
void* sub_00000001457FA800(void*, void*);   // 0x00000001457FA800
void* sub_00000001457FA8B0(void*, void*);   // 0x00000001457FA8B0
void sub_00000001457FA960(void*, int);   // 0x00000001457FA960
void sub_00000001457FA9A0(void*, void*);   // 0x00000001457FA9A0
void sub_00000001457FA9E0(void*, void*);   // 0x00000001457FA9E0
void sub_00000001457FAAD0(void*, void*);   // 0x00000001457FAAD0
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0
void sub_0000000145A35E80(void*, void*);   // 0x0000000145A35E80

// 0x00000001457F7F90
void* sub_00000001457F7F90(Object_1457F7F90* pArg1, void* pArg2)
{
    if (sub_00000001457F9DB0(&pArg1->nF0))
    {
        sub_00000001457F8E50(pArg2, &pArg1->nF0, nullptr);
        return pArg2;
    }
    Object_1457F7F90_1 tLocal1;
    sub_00000001457A9D80(&tLocal1);
    Blizzard::Telemetry::Context* pLocal2 = ((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&tLocal1))->mutable_field1();
    sub_0000000145A05FD0(pLocal2, sub_000000014577F0C0(&pArg1->n10));
    if (sub_000000014577EF60(&pArg1->n20))
    {
        pLocal2->MergeFrom(*(Blizzard::Telemetry::Context const*)sub_000000014577F0C0(&pArg1->n20));
        sub_000000014579F130(pLocal2);
    }
    if (sub_0000000140A1C200(&pArg1->nB8))
        sub_00000001457FA9A0(pLocal2, *(void**)sub_0000000143D42BD0(&pArg1->nB8));
    else
        sub_00000001457A3260((Object_1457A3260*)pLocal2);
    if (sub_0000000140A1C200(&pArg1->nC8))
        sub_00000001457FA9E0(pLocal2, *(void**)sub_0000000143D42BD0(&pArg1->nC8));
    else
        sub_00000001457A3290((Object_1457A3290*)pLocal2);
    sub_00000001457FA960(pLocal2, pArg1->nE8);
    if (sub_00000001457F9DF0(&pArg1->nD8))
    {
        void* pLocal3 = sub_00000001457FA460(sub_00000001457AA4A0(&tLocal1));
        void* pLocal4 = sub_00000001457F9EC0(&pArg1->nD8);
        sub_0000000145A35E80(pLocal3, pLocal4);
    }
    else
        sub_00000001457FA1B0((Object_1457FA1B0*)sub_00000001457AA4A0(&tLocal1));
    void* pLocal5 = sub_00000001457AA4A0(&tLocal1);
    void* pLocal6 = sub_000000014033DC20(&pArg1->n30);
    sub_00000001457FA8B0(pLocal5, pLocal6);
    void* pLocal7 = sub_00000001457AA4A0(&tLocal1);
    void* pLocal8 = sub_000000014033DC20(&pArg1->n58);
    sub_00000001457FA800(pLocal7, pLocal8);
    void* pLocal9 = &pArg1->nF0;
    sub_00000001457FAAD0(pLocal9, &tLocal1);
    sub_00000001457F8E50(pArg2, &pArg1->nF0, nullptr);
    sub_00000001457AA370(&tLocal1);
    return pArg2;
}
