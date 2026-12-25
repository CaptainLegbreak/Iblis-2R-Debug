// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14149D8A0;
struct Object_14149D8A0
{
    void sub_000000014149D8A0();
    short an00[1];                          // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1798];
    unsigned char m_worldsCreated;          // 0x17A1
};

extern short g_0000000145F258A4;   // 0x0000000145F258A4
int sub_00000001414B4E10(void*);   // 0x00000001414B4E10
void sub_00000001414B5080(void*);   // 0x00000001414B5080
void sub_00000001414B50D0(void*);   // 0x00000001414B50D0
void sub_00000001414B5120(void*);   // 0x00000001414B5120
void sub_00000001414DE4A0(void*);   // 0x00000001414DE4A0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000141817640(unsigned short);   // 0x0000000141817640

// 0x000000014149D8A0
void Object_14149D8A0::sub_000000014149D8A0()
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT(m_worldsCreated);
    sub_00000001414DE4A0(&this->n08);
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    sub_00000001414B5080(pLocal1);
    sub_00000001414B50D0(pLocal1);
    sub_00000001414B5120(pLocal1);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001414B4E10(this->an00); ++nLocal2)
    {
        sub_0000000141817640(this->an00[(unsigned long long)nLocal2]);
        this->an00[(unsigned long long)nLocal2] = g_0000000145F258A4;
    }
    this->m_worldsCreated = 0;
}
