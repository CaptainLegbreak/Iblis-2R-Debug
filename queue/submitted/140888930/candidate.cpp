// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Temp;
struct Object_140888930;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_140888930
{
    void* p00;                          // 0x00
};

struct Temp_140886E60
{
    Temp_140886E60(void*);   // 0x0000000140886000
    // iblis: differs a constructor
    ~Temp_140886E60();   // 0x0000000140886E60
    void* aData[14];
};
void* sub_0000000140885EA0(void*, Temp, void*);   // 0x0000000140885EA0
// iblis: differs an object made on the spot is handed on
void* Library_140887200(void*);   // 0x0000000140887200
// iblis: differs a member of the C++ library whose name can't be written here
namespace std { namespace locale { 
void* c_str(void*);   // 0x000000014088A740
}}

// 0x0000000140888930
int sub_0000000140888930(Object_140888930* pArg1, void* pArg2)
{
    if (pArg1 && !pArg1->p00)
    {
        void* pLocal1;
        pArg1->p00 = (pLocal1 = Library_140887200((void*)48), pLocal1) ? sub_0000000140885EA0(pLocal1, Temp{ (void*)&(const Temp_140886E60&)Temp_140886E60(std::locale::c_str(pArg2)) }, 0) : 0;
    }
    return 2;
}
