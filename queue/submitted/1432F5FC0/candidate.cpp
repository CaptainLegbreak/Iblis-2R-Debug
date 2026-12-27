// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5FC0;
struct Object_1432F74D0;
struct Object_1432F5FC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_1432F74D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x6F];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
};

bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
namespace pm_dx11 { namespace Device {
void FinalizeFence(void*, void*);   // 0x00000001432F6CA0
// iblis: differs the types here are placeholders, and the code is the same
} }
int sub_00000001432F74D0(Object_1432F74D0*, void*, void*, int, void*);   // 0x00000001432F74D0
void sub_00000001432F91A0(void*);   // 0x00000001432F91A0
void sub_00000001432F91F0(void*);   // 0x00000001432F91F0
unsigned char bcTryWaitForConditionVariable(void*, void*, void*);   // 0x0000000143796920

// 0x00000001432F5FC0
bool sub_00000001432F5FC0(Object_1432F74D0* pArg1, Object_1432F5FC0* cpuFence_, void* timeout)
{
    Object_1432F5FC0* cpuFence = cpuFence_;
    if (pArg1->n4D8)
    {
        if (cpuFence->n18 == 1)
        {
            sub_00000001432F91A0(pArg1);
            void* start = sub_00000001403EE5A0();
            void* pLocal3 = start;
            void* now = pLocal3;
            void* l;
            sub_0000000140A26B90(&l, &pArg1->n548);
            void* pLocal6;
            while (cpuFence->n18 == 1 && (pLocal6 = sub_000000014068D970(now, pLocal3), sub_0000000140388CB0((long long)pLocal6, (long long)timeout)))
            {
                void* pLocal7 = sub_000000014068D970(now, pLocal3);
                void* pLocal8 = sub_000000014068DA70(timeout, pLocal7);
                bcTryWaitForConditionVariable(&pArg1->n550, &pArg1->n548, pLocal8);
                void* pLocal9 = sub_00000001403EE5A0();
                now = pLocal9;
            }
            sub_00000001432F91F0(pArg1);
            bool bLocal10 = cpuFence->n18 == 2;
            sub_0000000140A26BD0(&l);
            return bLocal10;
        }
    }
    else
    {
        void* lock;
        sub_0000000140A26B90(&lock, &pArg1->n30);
        int data = 0;
        if (sub_00000001432F74D0(pArg1, cpuFence->p10, &data, 4, timeout))
        {
            bool bLocal13 = false;
            sub_0000000140A26BD0(&lock);
            return bLocal13;
        }
        pm_dx11::Device::FinalizeFence(pArg1, cpuFence);
        sub_0000000140A26BD0(&lock);
    }
    return true;
}
