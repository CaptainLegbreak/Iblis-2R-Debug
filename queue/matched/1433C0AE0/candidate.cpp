// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct pmResourceBarrier;
struct Object_1433C1120_1;
struct pmResourceBarrier
{
    void* resource;                         // 0x00
    void* resourceAfter;                    // 0x08
    unsigned char type;                     // 0x10
    unsigned char oldState;                 // 0x11
    unsigned char newState;                 // 0x12
    char _unk0x13[0x1];
    int subresource;                        // 0x14
};

void* sub_00000001433B29B0(void*);   // 0x00000001433B29B0
void* sub_00000001433B3580(void*);   // 0x00000001433B3580
void* sub_00000001433C1050(void*, void*);   // 0x00000001433C1050
void sub_00000001433C1120(Object_1433C1120_1*, void*);   // 0x00000001433C1120

// 0x00000001433C0AE0
void pmInsertResourceBarrier(Object_1433C1120_1* barriers, pmResourceBarrier* newBarrier)
{
    for (pmResourceBarrier* pLocal1 = (pmResourceBarrier*)sub_00000001433B29B0(barriers); (void*)pLocal1 != (void*)sub_00000001433B3580(barriers); ++pLocal1)
    {
        pmResourceBarrier* oldBarrier = pLocal1;
        if (Byte(oldBarrier->type) == Byte(newBarrier->type) && oldBarrier->resource == newBarrier->resource && oldBarrier->resourceAfter == newBarrier->resourceAfter && oldBarrier->subresource == newBarrier->subresource && oldBarrier->newState == newBarrier->oldState)
        {
            if (oldBarrier->oldState != 128)
            {
                oldBarrier->newState = newBarrier->newState;
                if (oldBarrier->oldState == oldBarrier->newState)
                    sub_00000001433C1050(barriers, pLocal1);
            }
            return;
        }
    }
    sub_00000001433C1120(barriers, newBarrier);
}
