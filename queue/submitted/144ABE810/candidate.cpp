// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_144ABE810;
struct Object_144ABE810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* s_sinkRegistryMap;   // 0x000000014B896D30
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000144ABEBB0(void*, void*);   // 0x0000000144ABEBB0
void sub_0000000144ABF640(void*);   // 0x0000000144ABF640
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144ABF6E0(void*, void*);   // 0x0000000144ABF6E0

// 0x0000000144ABE810
void sub_0000000144ABE810(Object_144ABE810* pArg1)
{
    if (!*(void**)sub_0000000144ABF6E0(s_sinkRegistryMap, &pArg1->n00))
    {
    }
    else
    {
        Object_140A26150* pLocal1 = (Object_140A26150*)(&pArg1->nA0);
        Buffer tLocal2;
        String_000000014005D040(&pArg1->n70, sub_0000000140A26150(pLocal1, &tLocal2));
        FreeBuffer(tLocal2);
        void* pLocal3 = *(void**)sub_0000000144ABF6E0(s_sinkRegistryMap, &pArg1->n00);
        sub_0000000144ABEBB0(pLocal3, &pArg1->n08);
    }
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->nA0));
    sub_0000000144ABF640(&pArg1->n08);
}
