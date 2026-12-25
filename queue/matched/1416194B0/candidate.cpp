// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001404194C0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_1416194B0;
struct Object_1416194B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25(void*);
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool bcIsWhitespace(int);   // 0x00000001405E4840
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
int sub_000000014160FCB0(void*);   // 0x000000014160FCB0
void* sub_0000000141619E20(void*, void*, void*);   // 0x0000000141619E20

// 0x00000001416194B0
void sub_00000001416194B0(Object_1416194B0* pArg1, unsigned int* startIndex, unsigned int* endIndex)
{
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\AutocompleteInputTextBoxWidget.cpp"
    if (BC_VERIFIED_MESSAGE(startIndex && endIndex, "startIndex && endIndex", "Invalid input to GetSlashWordIndices"))
    {
        *startIndex = 0;
        *endIndex = 0;
        Buffer tLocal1;
        pArg1->Slot25(&tLocal1);
        Buffer* pLocal2 = &tLocal1;
        if (sub_0000000140363840(pLocal2) > nullptr)
        {
            int nLocal3 = (int)((char*)sub_0000000140363840(pLocal2) - 1);
            int nLocal4 = 0;
            int nLocal5 = sub_000000014160FCB0(pArg1);
            *startIndex = *(unsigned int*)sub_0000000141619E20(&nLocal5, &nLocal4, &nLocal3);
            char cLocal6 = *(char*)sub_0000000140691970(pLocal2, (void*)(unsigned long long)*startIndex);
            while (*startIndex > 0 && !bcIsWhitespace(cLocal6) && cLocal6 != 47)
            {
                --*startIndex;
                cLocal6 = *(char*)sub_0000000140691970(pLocal2, (void*)(unsigned long long)*startIndex);
            }
            int nLocal7 = (int)((char*)sub_0000000140363840(pLocal2) - 1);
            int nLocal8 = sub_000000014160FCB0(pArg1);
            *endIndex = *(unsigned int*)sub_0000000141619E20(&nLocal8, startIndex, &nLocal7);
            cLocal6 = *(char*)sub_0000000140691970(pLocal2, (void*)(unsigned long long)*endIndex);
            while ((unsigned long long)*endIndex < (unsigned long long)((char*)sub_0000000140363840(pLocal2) - 1) && !bcIsWhitespace(cLocal6))
            {
                ++*endIndex;
                cLocal6 = *(char*)sub_0000000140691970(pLocal2, (void*)(unsigned long long)*endIndex);
            }
        }
        FreeBuffer(tLocal1);
    }
}
