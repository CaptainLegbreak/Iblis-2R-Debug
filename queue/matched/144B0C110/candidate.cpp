// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CB30;
struct Object_144B0CB90;
struct Object_144B0CBC0;
struct Object_144B0CBF0;
struct Object_144B0CC20;
struct Object_144B0CF50;
struct Object_144B0CFD0;

void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void* sub_0000000144ABCC60(void*);   // 0x0000000144ABCC60
bool sub_0000000144ADA7C0(void*);   // 0x0000000144ADA7C0
void* sub_0000000144B0C350(void*);   // 0x0000000144B0C350
void sub_0000000144B0C980(void*);   // 0x0000000144B0C980
void sub_0000000144B0CB30(Object_144B0CB30*);   // 0x0000000144B0CB30
void sub_0000000144B0CB90(Object_144B0CB90*);   // 0x0000000144B0CB90
void sub_0000000144B0CBC0(Object_144B0CBC0*);   // 0x0000000144B0CBC0
void sub_0000000144B0CBF0(Object_144B0CBF0*);   // 0x0000000144B0CBF0
void sub_0000000144B0CC20(Object_144B0CC20*);   // 0x0000000144B0CC20
bool sub_0000000144B0CC50(void*);   // 0x0000000144B0CC50
void sub_0000000144B0CED0(void*, int);   // 0x0000000144B0CED0
void sub_0000000144B0CF50(Object_144B0CF50*, int);   // 0x0000000144B0CF50
void sub_0000000144B0CF90(void*, int);   // 0x0000000144B0CF90
void sub_0000000144B0CFD0(Object_144B0CFD0*, void*);   // 0x0000000144B0CFD0
void* sub_0000000144B0D010(void*);   // 0x0000000144B0D010
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144B0C110
void sub_0000000144B0C110(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_144B0CF50* pLocal1 = (Object_144B0CF50*)sub_0000000144B0C350(pArg5);
    sub_0000000144E33560(pLocal1, pArg1);
    sub_0000000144B0CF90(pLocal1, 0);
    sub_0000000144B0CF50(pLocal1, nArg2);
    sub_0000000144B0CED0(pLocal1, nArg3);
    sub_0000000144A39C40(pLocal1, nArg4);
    sub_0000000144B0CBF0((Object_144B0CBF0*)pLocal1);
    sub_0000000144B0C980(pLocal1);
    sub_0000000144B0CB30((Object_144B0CB30*)pLocal1);
    sub_0000000144B0CBC0((Object_144B0CBC0*)pLocal1);
    if (sub_0000000144ADA7C0(pLocal1) && !sub_0000000144ABCC60(pLocal1))
        sub_0000000144B0CB90((Object_144B0CB90*)pLocal1);
    if (sub_0000000144B0CC50(pArg1) && sub_0000000144B0D010(pArg1) != (void*)0x2AEA540)
    {
        sub_0000000144B0CFD0((Object_144B0CFD0*)pLocal1, sub_0000000144B0D010(pArg1));
        return;
    }
    sub_0000000144B0CC20((Object_144B0CC20*)pLocal1);
}
