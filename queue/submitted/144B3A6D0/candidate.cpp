// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, int, void*);
struct Object_144B3A6D0;
struct alignas(8) Object_144B3A6D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned int n20;                   // 0x20
    int _unk0x24;
    long long a28[65];
};

struct Frame_144B3A6D0_1
{
    unsigned int nLocal3;
    unsigned int nLocal4;
};

struct Frame_144B3A6D0_2
{
    unsigned int nLocal2;
    char _tail[4];
};

// 0x0000000144B3A6D0
bool sub_0000000144B3A6D0(void* pArg1, void* pArg2)
{
    Frame_144B3A6D0_1 tFrame1;
    Frame_144B3A6D0_2 tFrame2;
    if (pArg1 == (void*)-1 && pArg2 == (void*)-1)
    {
        return false;
    }
    Object_144B3A6D0 tLocal1;
    tLocal1.n20 = 0;
    tFrame2.nLocal2 = 0;
    tLocal1.p10 = 0;
    tLocal1.p08 = 0;
    if (pArg1 != (void*)-1)
    {
        do
        {
            tFrame1.nLocal3 = 0;
            for (; tFrame1.nLocal3 < tLocal1.n20; ++tFrame1.nLocal3)
            {
                if ((void*)tLocal1.a28[tFrame1.nLocal3] == pArg1)
                {
                    break;
                }
            }
            if (tFrame1.nLocal3 == tLocal1.n20 && tLocal1.n20 < 64)
            {
                tLocal1.a28[tFrame1.nLocal3] = (long long)pArg1;
                ++tLocal1.n20;
            }
        } while (false);
        tLocal1.p10 = &tLocal1.n20;
    }
    if (pArg2 != (void*)-1)
    {
        do
        {
            tFrame1.nLocal4 = 0;
            alignas(8) long long aLocal5[65];
            for (; tFrame1.nLocal4 < tFrame2.nLocal2; ++tFrame1.nLocal4)
            {
                if ((void*)aLocal5[tFrame1.nLocal4] == pArg2)
                {
                    break;
                }
            }
            if (tFrame1.nLocal4 == tFrame2.nLocal2 && tFrame2.nLocal2 < 64)
            {
                aLocal5[tFrame1.nLocal4] = (long long)pArg2;
                ++tFrame2.nLocal2;
            }
        } while (false);
        tLocal1.p08 = &tFrame2.nLocal2;
    }
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    int nLocal6 = select(0, tLocal1.p10, tLocal1.p08, 0, &tLocal1);
    return nLocal6 > 0;
}
