// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF5AF0;
struct Object_143DF5AF0
{
    char _unk0x00[0x48];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000143DF7CC0(void*);   // 0x0000000143DF7CC0
void* sub_0000000143DF7DD0(void*);   // 0x0000000143DF7DD0
void* sub_0000000143DF7E50(void*);   // 0x0000000143DF7E50
int sub_0000000143DF7E70(void*);   // 0x0000000143DF7E70

// 0x0000000143DF5AF0
int sub_0000000143DF5AF0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_143DF5AF0* pLocal3 = (Object_143DF5AF0*)sub_0000000143DF7CC0(pLocal2);
    for (Object_143DF5AF0* pLocal4 = (Object_143DF5AF0*)sub_0000000143DF7DD0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143DF5AF0* pLocal5 = pLocal3;
        if (sub_000000014034CF20(sub_0000000143DF7E50(pLocal5), pArg2))
        {
            nLocal1 = sub_0000000143DF7E70(pLocal5);
            break;
        }
    }
    return nLocal1;
}
