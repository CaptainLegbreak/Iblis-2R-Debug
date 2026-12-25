// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8F560;
struct Object_140D8F560
{
    char _unk0x00[0x2A38];
    void* ap2A38[1];                        // 0x2A38
};

void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140D8F560
void sub_0000000140D8F560(Object_140D8F560* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = pArg1->ap2A38[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2;
            pLocal2 = sub_0000000140C99A20(pLocal2);
            sub_0000000140C98F80(pArg1, pLocal3);
        }
    }
}
