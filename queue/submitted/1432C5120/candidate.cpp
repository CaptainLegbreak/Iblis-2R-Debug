// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C60F0;
struct Object_1432C6220;
struct Object_1432C65A0;
struct Object_1432C6E40;
struct Object_1432C6E40_1;
struct Object_1432C6E40_6;
struct ReadWriteLock_140782640;
struct Object_1432C5120;
struct Object_1432C5120_1;
struct Object_1432C5120_2;
struct Object_1432C5120_3;
struct Object_1432C5120_4;
struct Object_1432C5120_5;
struct Object_1432C5120_6;
struct Object_1432C5120_7;
struct Object_1432C5120_8;
struct Object_1432C5120_9;
struct Object_1432C5120
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    Object_1432C5120_2* p58;            // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned int n88;                   // 0x88
    char _unk0x8C[0xC];
    void* p98;                          // 0x98
    char _unk0xA0[0x10];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_1432C5120_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1432C5120_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432C5120_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    Object_1432C5120_4* p10;            // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    Object_1432C5120_5* p30;            // 0x30
};
struct Object_1432C5120_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1432C5120_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    Object_1432C5120_6* p18;            // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
};
struct Object_1432C5120_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1432C5120_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    Object_1432C5120_8* p20;            // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
};
struct Object_1432C5120_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1432C5120_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    ~ReadGuard_140782640();   // 0x0000000140345650
    void* _unk0x00[1];
};
extern char g_0000000148196CBC[];   // 0x0000000148196CBC
bool sub_0000000140343EF0(long long);   // 0x0000000140343EF0
namespace LibAlloc {
void PrintHeapInfo(Object_1432C60F0*, int);   // 0x00000001432C60F0
}
namespace LibAlloc {
void* GetAllocatedMemory(void*, Object_1432C6220*, long long, void*);   // 0x00000001432C6220
}
namespace LibAlloc {
void* NewBlock(Object_1432C65A0*, unsigned long long);   // 0x00000001432C6290
}
namespace LibAlloc {
void Log(Object_1432C65A0*, int, void*, ...);   // 0x00000001432C65A0
}
void* sub_00000001432C6E40(Object_1432C6E40_1*, Object_1432C6E40*, Object_1432C6E40_6*, void*);   // 0x00000001432C6E40
int sub_00000001432C7270(int, int);   // 0x00000001432C7270

extern "C" void* _ReturnAddress();
#pragma intrinsic(_ReturnAddress)
namespace LibAlloc { void* AllocateHandle(Object_1432C5120* pArg1, void* pArg2, void* pArg3, void* debugLabel); }

// 0x00000001432C5120
void* LibAlloc::AllocateHandle(Object_1432C5120* pArg1, void* pArg2, void* pArg3, void* debugLabel)
{
    if (!sub_0000000140343EF0((long long)pArg3) || pArg3 > (void*)(unsigned long long)pArg1->n88)
    {
        ++pArg1->nB4;
        LibAlloc::Log((Object_1432C65A0*)pArg1, 1, (void*)"%s: ERROR: Bad alignment %s(reqSize=%zu, alignment=%zu, label='%s') called from 0x%p\n", pArg1->p40, (void*)"LibAlloc::AllocateHandle", pArg2, pArg3, debugLabel ? (void*)debugLabel : (void*)g_0000000148196CBC, _ReturnAddress());
        return 0;
    }
    void* size = (char*)pArg2 - 1 + (long long)pArg3;
    ReadGuard_140782640 guard((ReadWriteLock_140782640*)(&pArg1->n08));
    if (!size)
    {
        ++pArg1->nB0;
        LibAlloc::Log((Object_1432C65A0*)pArg1, 2, (void*)"%s: WARNING: alloc(0) called from 0x%p\n", pArg1->p40, _ReturnAddress());
        return LibAlloc::AllocateHandle(pArg1, (void*)1, pArg3, debugLabel);
    }
    if (!pArg1->p50)
    {
        pArg1->p50 = LibAlloc::NewBlock((Object_1432C65A0*)pArg1, (unsigned long long)size);
        if (!pArg1->p50)
        {
            return 0;
        }
    }
    Object_1432C5120_3* maj = (Object_1432C5120_3*)pArg1->p50;
    int startedBet = 0;
    void* bestSize = 0;
    if (pArg1->p58)
    {
        bestSize = (void*)((char*)pArg1->p58->p20 - (char*)pArg1->p58->p28);
        if (bestSize > size)
        {
            maj = (Object_1432C5120_3*)pArg1->p58;
            startedBet = 1;
        }
    }
    while (maj)
    {
        void* diff;
        if (bestSize < (diff = (void*)((char*)maj->p20 - (char*)maj->p28)))
        {
            pArg1->p58 = (Object_1432C5120_2*)maj;
            bestSize = diff;
        }
        if (diff < size)
        {
            if (maj->p10)
            {
                maj = (Object_1432C5120_3*)maj->p10;
                continue;
            }
            if (startedBet == 1)
            {
                maj = (Object_1432C5120_3*)pArg1->p50;
                startedBet = 0;
                continue;
            }
            maj->p10 = (Object_1432C5120_4*)LibAlloc::NewBlock((Object_1432C65A0*)pArg1, (unsigned long long)size);
            if (!maj->p10)
            {
                break;
            }
            maj->p10->p08 = maj;
            maj = (Object_1432C5120_3*)maj->p10;
        }
        if (!maj->p30)
        {
            maj->p30 = (Object_1432C5120_5*)sub_00000001432C6E40((Object_1432C6E40_1*)pArg1, (Object_1432C6E40*)(&pArg1->n70), (Object_1432C6E40_6*)(&pArg1->n78), maj->p00);
            maj->p30->n40 = -0x3FFE3F22;
            maj->p30->p18 = 0;
            maj->p30->p20 = 0;
            maj->p30->p28 = maj;
            maj->p30->p30 = size;
            maj->p30->p38 = pArg2;
            maj->p28 = (void*)((long long)maj->p28 + (long long)size);
            pArg1->p98 = (void*)((long long)pArg1->p98 + (long long)size);
            void* handle1 = LibAlloc::GetAllocatedMemory(pArg1, (Object_1432C6220*)maj->p30, (long long)pArg3, debugLabel);
            return handle1;
        }
        diff = (void*)((char*)maj->p30->p10 - (char*)maj->p00);
        if (diff >= size)
        {
            maj->p30->p18 = (Object_1432C5120_6*)sub_00000001432C6E40((Object_1432C6E40_1*)pArg1, (Object_1432C6E40*)(&pArg1->n70), (Object_1432C6E40_6*)(&pArg1->n78), maj->p00);
            maj->p30->p18->p20 = maj->p30;
            maj->p30 = (Object_1432C5120_5*)maj->p30->p18;
            maj->p30->n40 = -0x3FFE3F22;
            maj->p30->p18 = 0;
            maj->p30->p28 = maj;
            maj->p30->p30 = size;
            maj->p30->p38 = pArg2;
            maj->p28 = (void*)((long long)maj->p28 + (long long)size);
            pArg1->p98 = (void*)((long long)pArg1->p98 + (long long)size);
            void* handle2 = LibAlloc::GetAllocatedMemory(pArg1, (Object_1432C6220*)maj->p30, (long long)pArg3, debugLabel);
            return handle2;
        }
        Object_1432C5120_7* pLocal14 = (Object_1432C5120_7*)maj->p30;
        while (pLocal14)
        {
            if (!pLocal14->p20)
            {
                diff = (void*)((long long)maj->p00 + (long long)maj->p20);
                diff = (char*)diff - ((long long)pLocal14->p10 + (long long)pLocal14->p30);
                if (diff >= size)
                {
                    pLocal14->p20 = (Object_1432C5120_8*)sub_00000001432C6E40((Object_1432C6E40_1*)pArg1, (Object_1432C6E40*)(&pArg1->n70), (Object_1432C6E40_6*)(&pArg1->n78), (void*)((long long)pLocal14->p10 + (long long)pLocal14->p30));
                    pLocal14->p20->p18 = pLocal14;
                    pLocal14 = (Object_1432C5120_7*)pLocal14->p20;
                    pLocal14->p20 = 0;
                    pLocal14->n40 = -0x3FFE3F22;
                    pLocal14->p28 = maj;
                    pLocal14->p30 = size;
                    pLocal14->p38 = pArg2;
                    maj->p28 = (void*)((long long)maj->p28 + (long long)size);
                    pArg1->p98 = (void*)((long long)pArg1->p98 + (long long)size);
                    void* handle3 = LibAlloc::GetAllocatedMemory(pArg1, (Object_1432C6220*)pLocal14, (long long)pArg3, debugLabel);
                    return handle3;
                }
            }
            if (pLocal14->p20)
            {
                diff = pLocal14->p20->p10;
                diff = (char*)diff - ((long long)pLocal14->p10 + (long long)pLocal14->p30);
                if (diff >= size)
                {
                    Object_1432C5120_9* newMin = (Object_1432C5120_9*)sub_00000001432C6E40((Object_1432C6E40_1*)pArg1, (Object_1432C6E40*)(&pArg1->n70), (Object_1432C6E40_6*)(&pArg1->n78), (void*)((long long)pLocal14->p10 + (long long)pLocal14->p30));
                    newMin->n40 = -0x3FFE3F22;
                    newMin->p20 = pLocal14->p20;
                    newMin->p18 = pLocal14;
                    newMin->p30 = size;
                    newMin->p38 = pArg2;
                    newMin->p28 = maj;
                    pLocal14->p20->p18 = newMin;
                    pLocal14->p20 = (Object_1432C5120_8*)newMin;
                    maj->p28 = (void*)((long long)maj->p28 + (long long)size);
                    pArg1->p98 = (void*)((long long)pArg1->p98 + (long long)size);
                    void* handle4 = LibAlloc::GetAllocatedMemory(pArg1, (Object_1432C6220*)newMin, (long long)pArg3, debugLabel);
                    return handle4;
                }
            }
            pLocal14 = (Object_1432C5120_7*)pLocal14->p20;
        }
        if (!maj->p10)
        {
            if (startedBet == 1)
            {
                maj = (Object_1432C5120_3*)pArg1->p50;
                startedBet = 0;
                continue;
            }
            maj->p10 = (Object_1432C5120_4*)LibAlloc::NewBlock((Object_1432C65A0*)pArg1, (unsigned long long)size);
            if (!maj->p10)
            {
                break;
            }
            maj->p10->p08 = maj;
        }
        maj = (Object_1432C5120_3*)maj->p10;
    }
    LibAlloc::Log((Object_1432C65A0*)pArg1, sub_00000001432C7270(8, 2), (void*)"%s: WARNING: %s(%zu) returning nullptr.\n", pArg1->p40, (void*)"LibAlloc::AllocateHandle", size);
    LibAlloc::PrintHeapInfo((Object_1432C60F0*)pArg1, sub_00000001432C7270(8, 2));
    return 0;
}
