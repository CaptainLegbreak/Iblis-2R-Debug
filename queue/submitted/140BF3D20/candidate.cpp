// Calls a function for the unit itself with what an aura's search would hand it.
// iblis: std:c++17
struct D2GameStrc;
struct UNIT;
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
typedef int (*AuraCallback)(D2AuraCallbackStrc*, UNIT*);



// 0x0000000140BF3D20
void sub_0000000140BF3D20(D2GameStrc* ptGame, UNIT* hUnit, AuraCallback pfnCallback, void* pArgs)
{
    D2AuraCallbackStrc tCallback;
    tCallback.pGame = ptGame;
    tCallback.pOwner = hUnit;
    tCallback.pArgs = pArgs;
    tCallback.n10 = 0;
    pfnCallback(&tCallback, hUnit);
}
