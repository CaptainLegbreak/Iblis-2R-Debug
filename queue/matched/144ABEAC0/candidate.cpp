// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABEAC0;
struct Object_144ABEAC0_1;
struct Object_144ABEAC0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_144ABEAC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000144ABF840(void*, void*);   // 0x0000000144ABF840
void* sub_0000000144AC0580(void*);   // 0x0000000144AC0580
void sub_0000000144AC1100(void*);   // 0x0000000144AC1100
void* sub_0000000144AC1840(void*);   // 0x0000000144AC1840

// 0x0000000144ABEAC0
void sub_0000000144ABEAC0(Object_144ABEAC0* pArg1, void* pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000144AC1840(&pArg1->n00); ++nLocal1)
    {
        Object_144ABEAC0* pLocal2;
        if (*(void**)(pLocal2 = pArg1, sub_0000000144ABF840(pLocal2, (void*)nLocal1)) == pArg2)
        {
            Object_144ABEAC0* pLocal3 = pArg1;
            Object_144ABEAC0_1* pLocal4 = *(Object_144ABEAC0_1**)sub_0000000144ABF840(pLocal3, (void*)nLocal1);
            pLocal4->Slot3();
            void* pLocal5 = *(void**)sub_0000000144AC0580(&pArg1->n00);
            Object_144ABEAC0* pLocal6 = pArg1;
            *(void**)sub_0000000144ABF840(pLocal6, (void*)nLocal1) = pLocal5;
            sub_0000000144AC1100(&pArg1->n00);
            break;
        }
    }
}
