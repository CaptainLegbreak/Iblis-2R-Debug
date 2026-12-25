// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_1419C9270;
struct Object_1419C9270
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C9270
bool sub_00000001419C9270(FJSONUtils* pArg1, Object_1419C9270* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_00000001419855E0();
    Object_1419C9270* pLocal3 = pArg2;
    Buffer tLocal4;
    sub_0000000141985900(pLocal2, &tLocal4, pLocal3, 0);
    if (sub_00000001405338E0(sub_000000014049A420(&tLocal4)))
    {
        if (!sub_000000014054A7C0(sub_000000014049A420(&tLocal4)))
        {
            LogWrite((char const*)"FJSONUtils", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\JSON.cpp", 31, (char const*)"Detected empty file: %s", sub_000000014033DC20(&pArg2->n00));
            bool bLocal5 = false;
            ReleaseBuffer(tLocal4);
            sub_00000001404270D0(pArg2);
            return bLocal5;
        }
        void* pLocal6 = sub_000000014033DC20(&pArg2->n00);
        void* pLocal7 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
        bLocal1 = LoadDocument(pArg1, pLocal8, pLocal7, pLocal6);
    }
    else
        LogWrite((char const*)"FJSONUtils", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\JSON.cpp", 39, (char const*)"Failed to find: %s", sub_000000014033DC20(&pArg2->n00));
    bool bLocal9 = bLocal1;
    ReleaseBuffer(tLocal4);
    sub_00000001404270D0(pArg2);
    return bLocal9;
}
