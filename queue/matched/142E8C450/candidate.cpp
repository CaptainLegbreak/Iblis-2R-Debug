// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE200;

void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_00000001417C00F0(void*, int);   // 0x00000001417C00F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E8C450
void* sub_0000000142E8C450(void* pArg1, int nArg2)
{
    Object_1413AE200* pLocal1 = (Object_1413AE200*)sub_00000001410EEA60(pArg1, nArg2);
    if (sub_0000000141133560(pArg1, sub_00000001413AE200(pLocal1)))
    {
        void* pLocal2 = sub_000000014128CA60(pArg1, sub_00000001413AE200(pLocal1));
        if (pLocal2)
            return sub_00000001417C00F0(pLocal2, nArg2);
    }
}
