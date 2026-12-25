// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038F8F0;
struct Object_14038F8F0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014038F8F0(Object_14038F8F0*);   // 0x000000014038F8F0
void* sub_000000014038F960();   // 0x000000014038F960
long long sub_000000014038F990(char*);   // 0x000000014038F990
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_00000001410A42C0(void*);   // 0x00000001410A42C0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142A4D580(void*);   // 0x0000000142A4D580
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
bool sub_0000000142D4C010(void*);   // 0x0000000142D4C010
bool sub_0000000142D77250(void*);   // 0x0000000142D77250

// 0x000000014036B460
bool sub_000000014036B460(unsigned char nArg1)
{
    if (!nArg1 || sub_0000000140404390())
    {
        bool bLocal1 = !sub_00000001410A42C0((void*)sub_000000014038F990((char*)sub_000000014107FCD0())) || sub_0000000142A4D580(sub_00000001416F73F0(EntitySystem::GetInstance())) || sub_0000000142D4C010(sub_000000014038F8F0((Object_14038F8F0*)Renderer::GetInstance())) || sub_0000000142D77250(sub_000000014038F960());
        return !bLocal1;
    }
    else
        return true;
}
