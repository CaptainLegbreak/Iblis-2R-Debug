// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DAB60;
struct Object_1439DAB60
{
    void* _unk0x00[2];
};

void sub_00000001439D5740();   // 0x00000001439D5740
void* sub_00000001439E4610(void*);   // 0x00000001439E4610

namespace tracy { void InitRPMallocThread(); }

// 0x00000001439DAB60
void tracy::InitRPMallocThread()
{
    Object_1439DAB60 tLocal1;
    sub_00000001439E4610(&tLocal1);
    sub_00000001439D5740();
}
