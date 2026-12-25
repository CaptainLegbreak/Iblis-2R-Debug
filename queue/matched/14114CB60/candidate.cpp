// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413B05F0;
struct Object_1413B0610;

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_00000001412550D0(void*, int);   // 0x00000001412550D0
void* sub_000000014128D340(void*, int);   // 0x000000014128D340
void* sub_000000014128E280(void*, int);   // 0x000000014128E280
bool sub_0000000141384130(void*);   // 0x0000000141384130
bool sub_0000000141384170(void*);   // 0x0000000141384170
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
bool sub_00000001413B05F0(Object_1413B05F0*);   // 0x00000001413B05F0
bool sub_00000001413B0610(Object_1413B0610*);   // 0x00000001413B0610
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x000000014114CB60
bool sub_000000014114CB60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F73F0(GetInstance());
    void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal3 = (int*)sub_0000000140689B60(pLocal2);
    for (int* pLocal4 = (int*)sub_000000014068AEE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        int nLocal5 = *pLocal3;
        void** pLocal6 = (void**)sub_000000014128E280(pLocal1, nLocal5);
        if (pLocal6 && *pLocal6)
        {
            void* pLocal7 = sub_00000001413AE220(*pLocal6);
            if (sub_0000000141384170(pLocal7) && sub_00000001413B0610((Object_1413B0610*)sub_0000000141384770(pLocal7)))
            {
                bool bLocal8 = false;
                sub_0000000140679190(pArg2);
                return bLocal8;
            }
        }
        else if (sub_00000001412550D0(pLocal1, nLocal5))
        {
            bool bLocal9 = false;
            sub_0000000140679190(pArg2);
            return bLocal9;
        }
        void** pLocal10 = (void**)sub_000000014128D340(pLocal1, nLocal5);
        if (pLocal10 && sub_0000000141384130(sub_0000000141119BC0(*pLocal10)) && sub_00000001413B05F0((Object_1413B05F0*)sub_000000014110FCC0(sub_0000000141119BC0(*pLocal10))))
        {
            bool bLocal11 = false;
            sub_0000000140679190(pArg2);
            return bLocal11;
        }
    }
    bool bLocal12 = true;
    sub_0000000140679190(pArg2);
    return bLocal12;
}
