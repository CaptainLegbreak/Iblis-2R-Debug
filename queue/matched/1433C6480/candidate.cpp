// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C6480;
struct Object_1433C6480
{
    unsigned char n00;                      // 0x00
};

void sub_00000001433C6610(void*, void*);   // 0x00000001433C6610

namespace pmTextureResourceHelper { bool Init(Object_1433C6480* pArg1, void* desc); }

// 0x00000001433C6480
bool pmTextureResourceHelper::Init(Object_1433C6480* pArg1, void* desc)
{
    if (0 != 0)
        sub_00000001433C6610(desc, &pArg1->n00);
    return false;
}
