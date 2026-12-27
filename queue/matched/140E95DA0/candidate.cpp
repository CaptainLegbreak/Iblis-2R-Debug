// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct Game;
struct Object_140915950;
struct D2StatListExStrc;
struct Object_140E95BC0;
struct UNIT;
struct Unit;
struct Object_140E95DA0;
struct D2GameStrc;
struct Object_140E95DA0_2;
struct Object_140E95DA0_3;
struct Object_140E95DA0_4;
struct Object_140E95DA0_5;
struct Object_140E95DA0
{
    void* p00;                          // 0x00
    Object_140E95DA0_2* p08;            // 0x08
    Object_140E95DA0_4* p10;            // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140E95DA0_2
{
    D2GameStrc* p00;                    // 0x00
};
struct Object_140E95DA0_3
{
    int n00;                            // 0x00
};
struct Object_140E95DA0_4
{
    void* p00;                          // 0x00
};
struct Object_140E95DA0_5
{
    void* p00;                          // 0x00
};

int sub_0000000140875C20();   // 0x0000000140875C20
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E94D70(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E94D70
const long long& sub_0000000140E95380(const long long&, const long long&, const long long&);   // 0x0000000140E95380
// iblis: differs references
void* sub_0000000140E95BC0(Object_140E95BC0*, void*);   // 0x0000000140E95BC0
void* sub_0000000140E96660(void*, void*);   // 0x0000000140E96660

// 0x0000000140E95DA0
void* sub_0000000140E95DA0(Object_140E95DA0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    if (!sub_0000000140E96660(pLocal1, &pArg2))
    {
        int nLocal5 = (int)sub_0000000140E95380(pArg1->p08->p00->nFrame + (long long)pArg2 * 25, 0, sub_0000000140875C20());
        int nLocal6 = UnitGetIdEx((UNIT*)pArg1->p10->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 159);
        int nLocal7 = UnitGetType((UNIT*)pArg1->p10->p00);
        void* pLocal8 = sub_0000000140914660(2, nLocal5, nLocal7, nLocal6);
        if (pLocal8)
        {
            void* pLocal9 = pArg1->p00;
            ((Object_140E95DA0_5*)sub_0000000140E95BC0((Object_140E95BC0*)pLocal9, &pArg2))->p00 = pLocal8;
            sub_0000000140911120((UNIT*)pArg1->p10->p00, (D2StatListExStrc*)pLocal8, 1);
            sub_0000000140915950((Object_140915950*)pLocal8, (void*)sub_0000000140E94D70);
            EVENT_SetEvent((Game*)pArg1->p08->p00, (Unit*)pArg1->p10->p00, 12, nLocal5, 0, 0, 0);
        }
    }
    void* pLocal10 = pArg1->p00;
    return ((Object_140E95DA0_5*)sub_0000000140E95BC0((Object_140E95BC0*)pLocal10, &pArg2))->p00;
}
