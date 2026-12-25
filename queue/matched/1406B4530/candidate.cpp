// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406B4530;
struct Object_1406B4530
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};

void* sub_0000000140699590(void*);   // 0x0000000140699590

// 0x00000001406B4530
void* sub_00000001406B4530()
{
    void* pLocal1 = 0;
    Object_1406B4530* pLocal2 = (Object_1406B4530*)sub_0000000140699590((void*)"ControllerOverlay");
    if (pLocal2)
    {
        pLocal1 = pLocal2->p440;
    }
    return pLocal1;
}
