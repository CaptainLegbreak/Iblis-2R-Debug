// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1419868E0;
struct Object_1419868E0_1;
struct Object_1419868E0_2;
struct Object_1419868E0_3;
struct Object_1419868E0
{
    void* _unk0x00[2];
};
struct Object_1419868E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1419868E0_2
{
    void* _unk0x00[2];
};
struct Object_1419868E0_3
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

extern char g_000000014600D440[];   // 0x000000014600D440
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_0000000141985490(void*);   // 0x0000000141985490
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_000000014198AC90(void*, void*);   // 0x000000014198AC90
void sub_0000000141990BA0(void*, void*);   // 0x0000000141990BA0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50

namespace Streamer {
// 0x00000001419868E0
void AsyncOpCallback(int nArg1, void* pArg2)
{
    Object_1419868E0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_000000014600D440, 1);
    Object_1419868E0_3* pLocal2 = (Object_1419868E0_3*)sub_00000001419855E0();
    Object_1419868E0_1* pLocal3 = (Object_1419868E0_1*)pArg2;
    sub_00000001419A8F50(pLocal3->p10);
    Object_1419868E0_2 tLocal4;
    sub_000000014052F3F0(&tLocal4, &pLocal3->n00);
    void* pLocal5 = &pLocal2->nC8;
    sub_0000000141990BA0(pLocal5, pLocal3);
    pLocal3 = 0;
    int nLocal6 = nArg1 == 1 ? 3 : 4;
    sub_000000014198AC90(sub_000000014049A420(&tLocal4), &nLocal6);
    sub_0000000141985490(&tLocal4);
    ReleaseBuffer(*(Buffer*)(&tLocal4));
    sub_000000014033AAB0(&tLocal1);
}
}
