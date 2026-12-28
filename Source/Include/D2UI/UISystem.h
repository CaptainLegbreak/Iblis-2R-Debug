#pragma once
// The interface's entry points (D2UI/UISystem.cpp), by the names Blizzard's profiler zones and asserts print. A panel is found by its name; a message
// goes to every panel that listens for it. The sources that knew Broadcast as a member called on its message mean this one.
struct PropertyStore;
// A name in a message ("PanelManager", "OpenPanel"), with its length and its hash. A message is made of two and takes more: 0x140355A80, 0x140390D80.
struct D2UINameStrc
{
    char _unk0x00[0x88];

    D2UINameStrc(const char* szName, unsigned long long nLength);   // 0x000000014035B680
};
namespace UISystem
{
bool Initialize();                          // 0x000000014158DD30
void Update();                              // 0x000000014158DE80
void Draw();                                // 0x000000014158E180
void Shutdown();                            // 0x000000014158E800
void Broadcast(const void* ptMessage);      // 0x000000014158E890
bool GetRenderingToHD();                    // 0x000000014158F0B0
void* GetPanel(const void* szName);         // 0x000000014158F760
PropertyStore* GetPropertyStore();          // 0x000000014158F860
bool InFrontEnd();                          // 0x000000014158F9C0
}
