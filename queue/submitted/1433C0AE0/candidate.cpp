// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C0AE0;
struct Object_1433C0AE0_1;
struct Object_1433C1120_1;
struct Object_1433C0AE0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};
struct Object_1433C0AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};

void* sub_00000001433B29B0(void*);   // 0x00000001433B29B0
void* sub_00000001433B3580(void*);   // 0x00000001433B3580
void* sub_00000001433C1050(void*, void*);   // 0x00000001433C1050
void sub_00000001433C1120(Object_1433C1120_1*, void*);   // 0x00000001433C1120

// 0x00000001433C0AE0
void pmInsertResourceBarrier(Object_1433C1120_1* barriers, Object_1433C0AE0_1* newBarrier)
{
    for (Object_1433C0AE0* pLocal1 = (Object_1433C0AE0*)sub_00000001433B29B0(barriers); (void*)pLocal1 != (void*)sub_00000001433B3580(barriers); ++pLocal1)
    {
        Object_1433C0AE0* oldBarrier = pLocal1;
        if (Byte(oldBarrier->n10) == Byte(newBarrier->n10) && oldBarrier->p00 == newBarrier->p00 && oldBarrier->p08 == newBarrier->p08 && oldBarrier->n14 == newBarrier->n14 && oldBarrier->n12 == newBarrier->n11)
        {
            if (oldBarrier->n11 != 128)
            {
                oldBarrier->n12 = newBarrier->n12;
                if (oldBarrier->n11 == oldBarrier->n12)
                    sub_00000001433C1050(barriers, pLocal1);
            }
            return;
        }
    }
    sub_00000001433C1120(barriers, newBarrier);
}
