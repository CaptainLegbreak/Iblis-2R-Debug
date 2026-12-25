// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_140383570;
struct Object_140383570_1;
struct Object_140383570
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    int n60;                            // 0x60
};
struct Object_140383570_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};

namespace Blizzard
{
namespace Telemetry
{
namespace Fenway
{
namespace Client
{
namespace ActUpdated
{
void ActUpdated(void*, void*);   // 0x0000000143BE32B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}

// 0x0000000140383570
void* sub_0000000140383570(Object_140383570_1* pArg1, Object_140383570* pArg2)
{
    void* pLocal1 = pArg1;
    Blizzard::Telemetry::Fenway::Client::ActUpdated::ActUpdated(pLocal1, &pArg2->n00);
    pArg1->n60 = pArg2->n60;
    return pArg1;
}
