// iblis: eh:sc
struct Object_143504310_2
{
    void* _unk0x00[6];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
void* sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void* sub_0000000143504A00(void*, void*);   // 0x0000000143504A00
void* sub_0000000143505090(void*, void*);   // 0x0000000143505090
unsigned char sub_00000001437133F0(void*, void*, void*, int, int);   // 0x00000001437133F0
extern "C" unsigned long long strlen(const char*);

struct Base_143504310
{
    Base_143504310();   // 0x0000000143501CE0
    ~Base_143504310();   // 0x0000000143501D50
    virtual void Slot0();   // 0x0000000143505A60
};
struct List_143504310
{
    List_143504310();   // 0x0000000140335450
    ~List_143504310();   // 0x0000000140335530
    void* a00[3];
};
struct Text_143504310
{
    Text_143504310(void*, void*);   // 0x0000000143504ED0
    long long _unk0x00[20];
};
struct State_143504310
{
    char aPath[160];
    unsigned long long nLength;
    void* pList;
};
struct Class_143504310 : Base_143504310
{
    Class_143504310(void* pArg2, void* pArg3);
    virtual void Slot0();   // 0x0000000143505A60
    List_143504310 m08;
    int n20;
};

// 0x0000000143504310
Class_143504310::Class_143504310(void* pArg2, void* pArg3)
{
    Text_143504310 tText(sub_0000000140396840(pArg3), size(pArg3));
    State_143504310 tState;
    sub_000000014040CFB0(tState.aPath, c_str(sub_00000001419B8230(pArg2)), &tText);
    if (!tState.aPath[0])
    {
        sub_000000014060AA30(tState.aPath, (void*)"/");
    }
    tState.nLength = strlen(tState.aPath);
    tState.pList = &m08;
    Object_143504310_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal6;
    void* pLocal5 = sub_0000000143504A00(pLocal3, sub_0000000143505090(&pLocal6, &tState));
    sub_00000001437133F0(tState.aPath, (void*)"*", pLocal5, 6, 0);
    n20 = 0;
}
