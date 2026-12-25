// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350B160;
struct Object_14350B160
{
    long long _unk0x00[12];
};

namespace Sha1 { 
void Initialize(void*);   // 0x0000000143529850
}
namespace Sha1 { 
void Append(void*, void*, void*);   // 0x00000001435298E0
}
namespace Sha1 { 
void Finalize(void*, void*);   // 0x0000000143529A60
}

// 0x000000014350B160
void sub_000000014350B160(void* pArg1, unsigned int nArg2, void* pArg3)
{
    Object_14350B160 tLocal1;
    Sha1::Initialize(&tLocal1);
    Sha1::Append(&tLocal1, pArg1, (void*)(unsigned long long)nArg2);
    Sha1::Finalize(&tLocal1, pArg3);
}
