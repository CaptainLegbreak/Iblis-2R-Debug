// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457A2270;
struct Object_1457A2270
{
    long long _unk0x00[5];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001457A1E70(void*, void*, void*, void*, unsigned char);   // 0x00000001457A1E70
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2B90(void*);   // 0x00000001457A2B90
void* sub_00000001457A2BC0(void*, void*);   // 0x00000001457A2BC0

// 0x00000001457A2270
void sub_00000001457A2270(void* pArg1, void* pArg2, unsigned char nArg3)
{
    while ((long long)sub_00000001457A2BC0(&pArg2, &pArg1) > 1)
    {
        sub_00000001457A2B90(&pArg2);
        Object_1457A2270 tLocal1;
        sub_0000000140335390(&tLocal1, sub_00000001403B5300(sub_00000001457A2A60(&pArg2)));
        void* pLocal2 = sub_00000001403B5300(sub_00000001457A2A60(&pArg1));
        String_000000014005D040(sub_00000001457A2A60(&pArg2), pLocal2);
        void* pLocal3 = sub_00000001403B5300(&tLocal1);
        void* pLocal4 = sub_00000001457A2BC0(&pArg2, &pArg1);
        void* pLocal5 = pArg1;
        void* pLocal6 = pLocal5;
        sub_00000001457A1E70(pLocal6, 0, pLocal4, pLocal3, nArg3);
        FreeBuffer(*(Buffer*)(&tLocal1));
    }
}
