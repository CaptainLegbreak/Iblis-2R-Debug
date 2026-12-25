// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_1457D3420;
struct Object_1457D3420_1;
struct Object_1457D3420_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457D3420
{
    void* _unk0x00[2];
};
struct Object_140A26150
{
    void* _unk0x00[18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void* sub_0000000144AFA640(void*);   // 0x0000000144AFA640
void* sub_00000001457D3160(void*, void*);   // 0x00000001457D3160
void* sub_00000001457D32A0(void*, int);   // 0x00000001457D32A0
void* sub_00000001457D9040(void*);   // 0x00000001457D9040
void* sub_00000001457DB030(void*, void*);   // 0x00000001457DB030
bool sub_00000001457DBC00(void*);   // 0x00000001457DBC00
void* sub_00000001457DBC80(void*, void*);   // 0x00000001457DBC80

// 0x00000001457D3420
void* sub_00000001457D3420(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140A26150 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    Buffer tLocal2;
    void* pLocal3 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal1, sub_00000001457D3160(&tLocal2, pArg2)), (void*)"/");
    Buffer tLocal4;
    void* pLocal5 = sub_00000001457D32A0(&tLocal4, nArg4);
    sub_00000001403BD140(pLocal3, pLocal5);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    unsigned char nLocal6 = 1;
    if (!sub_00000001457DBC00(pArg3))
    {
        sub_00000001403BD1A0(&tLocal1, (void*)";");
        void* pLocal7;
        sub_00000001457DB030(pArg3, &pLocal7);
        Object_1457D3420 tLocal8;
        for (; sub_0000000144AF9FC0(&pLocal7, sub_00000001457DBC80(pArg3, &tLocal8)); sub_00000001457D9040(&pLocal7))
        {
            if (!nLocal6)
                sub_00000001403BD1A0(&tLocal1, (void*)",");
            else
                nLocal6 = 0;
            void* pLocal9 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal1, sub_0000000144AFA640(&pLocal7)), (void*)"=");
            void* pLocal10 = &((Object_1457D3420_1*)sub_0000000144AFA640(&pLocal7))->n28;
            sub_00000001403BD140(pLocal9, pLocal10);
        }
    }
    sub_0000000140A26150(&tLocal1, pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg1;
}
