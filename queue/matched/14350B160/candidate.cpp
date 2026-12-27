// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350B160;
struct Object_14350B160
{
    long long _unk0x00[12];
};

namespace Sha1 { 
void Initialize(void*);   // 0x0000000143529850
// iblis: differs the types here are placeholders, and the code is the same
}
namespace Sha1 { 
void Append(void*, void*, void*);   // 0x00000001435298E0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace Sha1 { 
void Finalize(void*, void*);   // 0x0000000143529A60
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x000000014350B160
void sub_000000014350B160(void* data, unsigned int size, void* digest)
{
    Object_14350B160 sha;
    Sha1::Initialize(&sha);
    Sha1::Append(&sha, data, (void*)(unsigned long long)size);
    Sha1::Finalize(&sha, digest);
}
