// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA64C0;
struct Object_142B43580;
struct Object_142B43580
{
    char _unk0x00[0xDB8];
    unsigned char nDB8;                     // 0xDB8
};
struct Object_142AA64C0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141066930(void*);   // 0x0000000141066930
void* sub_0000000142A625F0(void*, void*, void*, int);   // 0x0000000142A625F0
void* sub_0000000142AA64C0(Object_142AA64C0*);   // 0x0000000142AA64C0
void sub_0000000142AB4930(void*, void*);   // 0x0000000142AB4930
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x0000000142B43580
void sub_0000000142B43580(Object_142B43580** pArg1, void* pArg2)
{
    if (sub_0000000143776840(pArg2, (void*)"_state_machine.json"))
    {
        void* pLocal1 = sub_0000000142AA64C0((Object_142AA64C0*)Renderer::GetInstance());
        void* pLocal2;
        sub_0000000142A625F0(pLocal1, &pLocal2, pArg2, 1);
        void* pLocal3 = &pLocal2;
        void* pLocal4 = &(*pArg1)->nDB8;
        sub_0000000142AB4930(pLocal4, pLocal3);
        sub_0000000141066930(&pLocal2);
    }
}
