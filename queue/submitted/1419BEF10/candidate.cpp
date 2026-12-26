// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B3780;
struct Temp;
struct Object_1419BEF10;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1419BEF10
{
    void* p00;                          // 0x00
};

struct Temp_140886E60
{
    Temp_140886E60(void*);   // 0x0000000140886000
    // iblis: differs a constructor
    ~Temp_140886E60();   // 0x0000000140886E60
    void* aData[13];
};
struct Temp_140886B70
{
    ~Temp_140886B70();   // 0x0000000140886B70
    alignas(8) char aData[40];
};
struct Maker_1419C4ED0
{
    Temp_140886B70 Make();   // 0x00000001419C4ED0
};
void* Library_140887200(void*);   // 0x0000000140887200
// iblis: differs a member of the C++ library whose name can't be written here
void* c_str(void*);   // 0x000000014088A710
void* sub_00000001419B3780(Object_1419B3780*, Temp, void*);   // 0x00000001419B3780
// iblis: differs an object made on the spot is handed on

// 0x00000001419BEF10
void* sub_00000001419BEF10(Object_1419BEF10* pArg1, void* pArg2)
{
    if (pArg1 && !pArg1->p00)
    {
        void* pLocal1;
        pArg1->p00 = (pLocal1 = Library_140887200((void*)32), pLocal1) ? sub_00000001419B3780((Object_1419B3780*)pLocal1, Temp{ (void*)&(const Temp_140886E60&)Temp_140886E60(c_str((void*)&(const Temp_140886B70&)((Maker_1419C4ED0*)pArg2)->Make())) }, 0) : 0;
    }
    return (void*)1;
}
