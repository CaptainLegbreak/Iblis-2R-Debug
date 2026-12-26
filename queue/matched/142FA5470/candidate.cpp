// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include "D2Assert.h"
// A check whose report gets a value worked out from what the lambda captured.
#define BC_ASSERT_WITH(expr, message, report) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return report(&site, message); }() && (__debugbreak(), 0))))

struct Object_142E6E390;

struct Handle_142FA5470
{
    Handle_142FA5470(const Handle_142FA5470&);   // 0x00000001412AECA0
    // iblis: differs a constructor
    Handle_142FA5470(decltype(nullptr));   // 0x00000001412AECF0
    // iblis: differs a constructor
    ~Handle_142FA5470();   // 0x00000001410932A0
    // iblis: differs a destructor
    void* p;
};
struct Name_142FA5470
{
    Name_142FA5470(const Name_142FA5470&);
    Name_142FA5470(decltype(nullptr));   // 0x0000000141104E90
    // iblis: differs a constructor
    void* p;
};
struct Matrix_142FA5470
{
    float a00[16];
};
struct Vector_142FA5470
{
    float x;
    float y;
    float z;
};
struct Camera_142FA5470
{
    Vector_142FA5470 GetPosition();   // 0x0000000142E6E390
    // iblis: differs a member function
};
struct Model_142FA5470;
struct Renderer
{
    Model_142FA5470* sub_0000000142B831B0(const char*, Name_142FA5470);   // 0x0000000142B831B0
    // iblis: differs a member function, with an object by value
};
struct ModelComponent_142FA5470
{
    Model_142FA5470* p00;               // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};
struct VisualDataComponent
{
    char _unk0x00[0x1E0];
    Handle_142FA5470 t1E0;              // 0x1E0
};
struct Registry_142FA5470
{
    template <class T> unsigned long long size() const;
    void* get(int);   // 0x00000001410EEA60
    // iblis: differs a member function
    ModelComponent_142FA5470* try_get(int);   // 0x000000014105E880
    // iblis: differs a member function
    void remove(int);   // 0x0000000142DD1400
    // iblis: differs a member function
    ModelComponent_142FA5470* emplace(int);   // 0x0000000141473A50
    // iblis: differs a member function
};
template <> unsigned long long Registry_142FA5470::size<VisualDataComponent>() const;   // 0x0000000142AFE8C0
// iblis: differs a member function
struct Definition_142FA5470
{
    Registry_142FA5470* GetRegistry() const;   // 0x0000000141119D10
    // iblis: differs a member function
    const char* GetFilename() const;   // 0x000000014106F540
    // iblis: differs a member function
};
struct DefinitionPointer_142FA5470
{
    Definition_142FA5470* operator->() const;   // 0x000000014106B460
    // iblis: differs an operator
    void* _unk0x00[2];
};
struct Entry_142FA5470
{
    DefinitionPointer_142FA5470 definition;  // 0x00
    unsigned char n10;                  // 0x10
};
struct Less_142FA5470
{
    unsigned char n00;
};
struct Object_142FA5470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x197];
    int n198;                           // 0x198
    unsigned char n19C;                 // 0x19C
};

struct EntitySystem
{
    static EntitySystem* GetInstance();   // 0x00000001416F7130
};
bool operator!=(const Handle_142FA5470&, const Handle_142FA5470&);   // 0x000000014119DBC0
// iblis: differs an operator
bool sub_000000014119DB90(const Handle_142FA5470&, void*);   // 0x000000014119DB90
// iblis: differs the types are placeholders
Matrix_142FA5470 sub_00000001411235E0(const Vector_142FA5470&);   // 0x00000001411235E0
// iblis: differs an object is returned
void sub_000000014106FAB0(void*, const Matrix_142FA5470&);   // 0x000000014106FAB0
// iblis: differs the types are placeholders
const Handle_142FA5470& sub_00000001413AE220(void*);   // 0x00000001413AE220
// iblis: differs the types are placeholders
void* sub_0000000141384770(const void*);   // 0x0000000141384770
// iblis: differs the types are placeholders
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
char* c_str(void*);   // 0x000000014033DC20
// iblis: differs the types are placeholders
Registry_142FA5470* sub_00000001416F7360(void*);   // 0x00000001416F7360
// iblis: differs the types are placeholders
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
Entry_142FA5470* sub_0000000142FB5EC0(void*, void*, Less_142FA5470);   // 0x0000000142FB5EC0
// iblis: differs the types are placeholders
VisualDataComponent* sub_0000000142FB61E0(void*);   // 0x0000000142FB61E0
void* sub_0000000142FBEFF0(void*);   // 0x0000000142FBEFF0
bool sub_0000000142FBF910(void*);   // 0x0000000142FBF910
void* sub_0000000142FBFED0(void*);   // 0x0000000142FBFED0
bool sub_0000000141564470(D2AssertSite*, const char* const&);   // 0x0000000141564470
// iblis: differs the types are placeholders

// 0x0000000142FA5470
void sub_0000000142FA5470(Object_142FA5470* pArg1)
{
    Registry_142FA5470* pRegistry = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pTransform = pRegistry->get(pArg1->n198);
    if (Camera_142FA5470* pCamera = (Camera_142FA5470*)sub_0000000142B837F0(sub_0000000142B78350()))
    {
        Matrix_142FA5470 tWorld = sub_00000001411235E0(pCamera->GetPosition());
        sub_000000014106FAB0(pTransform, tWorld);
    }
    if (!sub_0000000142FBF910(&pArg1->n00))
    {
        ModelComponent_142FA5470* pModel = pRegistry->try_get(pArg1->n198);
        const Handle_142FA5470& tCurrent = pModel ? sub_00000001413AE220(pModel->p00) : Handle_142FA5470(nullptr);
        auto tCompare = [](const Entry_142FA5470& tFirst, const Entry_142FA5470& tSecond) { return tFirst.n10 < tSecond.n10; };
        Entry_142FA5470* pEntry = sub_0000000142FB5EC0(sub_0000000142FBEFF0(&pArg1->n00), sub_0000000142FBFED0(&pArg1->n00), *(const Less_142FA5470*)&tCompare);
        const DefinitionPointer_142FA5470& definition = pEntry->definition;
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        BC_ASSERT_WITH(definition->GetRegistry()->size<VisualDataComponent>() == 1, definition->GetFilename(), sub_0000000141564470);
        const Handle_142FA5470& tWanted = sub_0000000142FB61E0(definition->GetRegistry())->t1E0;
        if (tCurrent != tWanted)
        {
            if (pModel)
            {
                bool bChanged = pArg1->n19C != pEntry->n10;
                pModel->n20 = bChanged ? 1 : 0;
                pRegistry->remove(pArg1->n198);
                pModel = nullptr;
            }
            if (sub_000000014119DB90(tWanted, nullptr) && sub_00000001413AE720(sub_0000000141384770(&tWanted)))
            {
                if (Model_142FA5470* pLoaded = ((Renderer*)sub_0000000142B78350())->sub_0000000142B831B0(c_str(sub_0000000141119B50(sub_0000000141384770(&tWanted))), nullptr))
                {
                    pModel = pRegistry->emplace(pArg1->n198);
                    pModel->p00 = pLoaded;
                    pModel->n20 = 1;
                }
            }
        }
        pArg1->n19C = pEntry->n10;
    }
}
