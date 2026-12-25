// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413A0B80;
struct Object_1413A0B80
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

void sub_000000014114E300(void*, void*, int);   // 0x000000014114E300
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001413AE690(void*);   // 0x00000001413AE690
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001413A0B80
void sub_00000001413A0B80(Object_1413A0B80* pArg1, int nArg2, float* pArg3)
{
    if (sub_00000001413AE690(pArg3))
    {
        void* pLocal1 = pArg1->p08;
        sub_000000014114E300(pLocal1, *pArg1->p00, nArg2);
    }
    *pArg3 = 0.0f;
}
