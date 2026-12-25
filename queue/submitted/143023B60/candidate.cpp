// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143023B60;
struct Object_1430BD560;
struct Object_1430F3C70;
struct Object_1430F3C70_1;
struct Object_1430F6060;
struct Object_1430FA100;
struct Object_143023B60
{
    void sub_0000000143023B60();
    Object_1430F3C70_1* m_prismContext;     // 0x00
    char _unk0x08[0x1DA0];
    unsigned char n1DA8;                    // 0x1DA8
    char _unk0x1DA9[0x647];
    unsigned char n23F0;                    // 0x23F0
    char _unk0x23F1[0x27];
    unsigned char n2418;                    // 0x2418
    char _unk0x2419[0x47];
    unsigned char n2460;                    // 0x2460
    char _unk0x2461[0x47];
    unsigned char n24A8;                    // 0x24A8
    char _unk0x24A9[0xA37];
    unsigned char n2EE0;                    // 0x2EE0
    char _unk0x2EE1[0x3F];
    unsigned char n2F20;                    // 0x2F20
    char _unk0x2F21[0x77];
    unsigned char n2F98;                    // 0x2F98
};

void sub_00000001430BD560(Object_1430BD560*, void*);   // 0x00000001430BD560
void sub_00000001430F3330(void*, void*);   // 0x00000001430F3330
void sub_00000001430F3C70(Object_1430F3C70*, Object_1430F3C70_1*);   // 0x00000001430F3C70
void sub_00000001430F6060(Object_1430F6060*, void*);   // 0x00000001430F6060
void sub_00000001430F8360(void*, void*);   // 0x00000001430F8360
void sub_00000001430FA100(Object_1430FA100*, void*);   // 0x00000001430FA100
void sub_00000001430FF5A0(void*, void*);   // 0x00000001430FF5A0

// 0x0000000143023B60
void Object_143023B60::sub_0000000143023B60()
{
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT(m_prismContext);
    Object_1430FA100* pLocal1 = (Object_1430FA100*)(&this->n2460);
    sub_00000001430FA100(pLocal1, this->m_prismContext);
    void* pLocal2 = &this->n24A8;
    sub_00000001430FF5A0(pLocal2, this->m_prismContext);
    void* pLocal3 = &this->n2EE0;
    sub_00000001430F3330(pLocal3, this->m_prismContext);
    Object_1430FA100* pLocal4 = (Object_1430FA100*)(&this->n2418);
    sub_00000001430FA100(pLocal4, this->m_prismContext);
    Object_1430F6060* pLocal5 = (Object_1430F6060*)(&this->n23F0);
    sub_00000001430F6060(pLocal5, this->m_prismContext);
    Object_1430F3C70* pLocal6 = (Object_1430F3C70*)(&this->n1DA8);
    sub_00000001430F3C70(pLocal6, this->m_prismContext);
    void* pLocal7 = &this->n2F20;
    sub_00000001430F8360(pLocal7, this->m_prismContext);
    Object_1430BD560* pLocal8 = (Object_1430BD560*)(&this->n2F98);
    sub_00000001430BD560(pLocal8, this->m_prismContext);
}
