#pragma once
// The classes of Blizzard's user interface. Every class registers itself with TypeDesc: its name, its base and, for each setting a layout file can give,
// the name, the type and the offset. The bases, the sizes (from the functions that make one) and those members are therefore Blizzard's; asserts show that the
// member is the registered name with m_ in front. m_ names without a registration come from asserts. pXX, nXX, fXX and bXX are members nobody has named.
// refs/widgets has the registrations and the values of the enums.
#include "blz/function.h"
#include "blz/vector.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
struct Object_1408AD810_2;
struct Object_140487600_1;

enum AttributeBallType : int;
enum CONTROLLERKEY : int;
enum ChatDataSource : int;
enum ControllerAction : int;
enum ControllerInputIcon : int;
enum D2WinFontFace : int;
enum D2_LOCALE : int;
enum DurabilityUrgency : int;
enum ECMD : int;
enum EFONTTYPE : int;
enum EINVBODYLOC : int;
enum EITEMMODTYPE : int;
enum EITRANSFORM : int;
enum ESOUND : int;
enum FriendsListDataSource : int;
enum ItemQualityType : int;
enum LevelUpType : int;
enum ListDirection : int;
enum LootFilterRuleType : int;
enum MiniMenuButtonMenu : int;
enum PLAYER_CLASS : int;
enum PlayerComponentVariant : int;
enum RuleDetailListType : int;
enum SKILL_BUTTON : int;
enum SkillSelectButtonSide : int;
enum SkillSelectCategory : int;
enum SpriteBlendMode : int;
enum StackDirection : int;
enum TabBarSizing : int;
enum UI : int;

// The text of a layout file's setting: Blizzard's string, without its functions.
struct WidgetString
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10  top bit: the text is in aBuffer
    char aBuffer[16];                       // 0x18
};

// A message a widget sends (layout files give its text). Its members are not known yet.
struct WidgetMessage
{
    void* _unk0x00[36];
};
namespace OsVirtualKeyboard { enum Type : int; }
namespace WidgetLoader { enum Profile : int; }

struct PlayerClassScale
{
    PLAYER_CLASS playerClass;                       // 0x00
    float scale;                                    // 0x04
};

struct bcVec2
{
    float x;                                        // 0x00
    float y;                                        // 0x04
};

struct SpriteColorRange
{
    bcVec2 hue;                                     // 0x00
    bcVec2 saturation;                              // 0x08
    bcVec2 value;                                   // 0x10
};

struct bcVec4
{
    float x;                                        // 0x00
    float y;                                        // 0x04
    float z;                                        // 0x08
    float w;                                        // 0x0C
};

struct Color
{
    float r;                                        // 0x00
    float g;                                        // 0x04
    float b;                                        // 0x08
    float a;                                        // 0x0C
};

struct SpriteColorTransform
{
    WidgetString comment;                           // 0x00
    bcVec4 hsvTransform;                            // 0x28
    Color tintTransform;                            // 0x38
};

struct SpriteColorRangeOverride
{
    WidgetString spritePath;                        // 0x00
    SpriteColorRange range;                         // 0x28
};

struct SpriteColorTransformOverride
{
    WidgetString spritePath;                        // 0x00
    EITRANSFORM legacyTransform;                    // 0x28
    char _unk0x2C[0x4];
    SpriteColorTransform targetTransform;           // 0x30
};

struct IntPoint
{
    int x;                                          // 0x00
    int y;                                          // 0x04
};

// Where an entry of a list lies. IntRect is what the panels are made of; this one has the constructors.
struct D2WidgetRectStrc
{
    D2WidgetRectStrc() = default;
    D2WidgetRectStrc(int nX, int nY, int nWidth, int nHeight);   // 0x000000014040D610
    // iblis: differs a constructor

    int x = 0;                              // 0x00
    int y = 0;                              // 0x04
    int width = 0;                          // 0x08
    int height = 0;                         // 0x0C
};
struct IntRect
{
    int x;                                          // 0x00
    int y;                                          // 0x04
    int width;                                      // 0x08
    int height;                                     // 0x0C
};

struct FloatPoint
{
    float x;                                        // 0x00
    float y;                                        // 0x04
};

struct TutorialTooltipChildFormat
{
    WidgetString label;                             // 0x00
    IntPoint titleRect;                             // 0x28
    WidgetString titleText;                         // 0x30
    IntRect textRect;                               // 0x58
    WidgetString text;                              // 0x68
    IntPoint confirmRect;                           // 0x90
    IntPoint dismissRect;                           // 0x98
    IntRect highlightRect;                          // 0xA0
    FloatPoint tooltipAnchor;                       // 0xB0
};

struct FocusLink
{
    WidgetString name;                              // 0x00
    bool panelBoundary;                             // 0x28
    char _unk0x29[0x7];
};

struct FocusNavigation
{
    FocusLink up;                                   // 0x00
    FocusLink down;                                 // 0x30
    FocusLink left;                                 // 0x60
    FocusLink right;                                // 0x90
    FocusLink next;                                 // 0xC0
    FocusLink previous;                             // 0xF0
};

struct ControllerBezierCurve
{
    FloatPoint anchor1;                             // 0x00
    FloatPoint anchor2;                             // 0x08
    FloatPoint control1;                            // 0x10
    FloatPoint control2;                            // 0x18
};

struct ButtonLegendPreset
{
    ControllerAction action;                        // 0x00
    bool requiresAlt;                               // 0x04
    char _unk0x05[0x3];
    WidgetString description;                       // 0x08
};

struct ScaledIntRect
{
    int x;                                          // 0x00
    int y;                                          // 0x04
    int width;                                      // 0x08
    int height;                                     // 0x0C
    float scale;                                    // 0x10
};

struct FloatRect
{
    float x;                                        // 0x00
    float y;                                        // 0x04
    float width;                                    // 0x08
    float height;                                   // 0x0C
};

struct IntRectMargin
{
    int left;                                       // 0x00
    int top;                                        // 0x04
    int right;                                      // 0x08
    int bottom;                                     // 0x0C
};

struct FloatRectMargin
{
    float left;                                     // 0x00
    float top;                                      // 0x04
    float right;                                    // 0x08
    float bottom;                                   // 0x0C
};

struct bcVec3
{
    float x;                                        // 0x00
    float y;                                        // 0x04
    float z;                                        // 0x08
};

struct D2WinFontColor
{
    int r;                                          // 0x00
    int g;                                          // 0x04
    int b;                                          // 0x08
    int a;                                          // 0x0C
};

struct D2WinFontAlignment
{
    enum D2WinFontHorizontal : int;
    enum D2WinFontVertical : int;
    D2WinFontAlignment::D2WinFontHorizontal h;      // 0x00
    D2WinFontAlignment::D2WinFontVertical v;        // 0x04
};

struct D2WinFontSpacing
{
    float kerning;                                  // 0x00
    float leading;                                  // 0x04
};

struct D2WinFontOptions
{
    enum D2WinFontNewlineHandling : int;
    enum PipeCharacterBehavior : int;
    D2WinFontOptions::D2WinFontNewlineHandling newlineHandling;// 0x00
    int substrStartIndex;                           // 0x04
    int substrLength;                               // 0x08
    bool lineWrap;                                  // 0x0C
    bool useGlobalFontForUnprintableGlyphs;         // 0x0D
    bool hideOverflow;                              // 0x0E
    char _unk0x0F[0x1];
    D2WinFontOptions::PipeCharacterBehavior pipeCharacterBehavior;// 0x10
    bool keepTrailingWhitespace;                    // 0x14
    char _unk0x15[0x3];
};

struct D2WinFontHighlight
{
    int startIndex;                                 // 0x00
    int endIndex;                                   // 0x04
    D2WinFontColor fontColor;                       // 0x08
    D2WinFontColor backgroundColor;                 // 0x18
};

struct D2WinFontDropShadow
{
    D2WinFontColor shadowColor;                     // 0x00
    D2WinFontColor iconTint;                        // 0x10
    IntPoint offset;                                // 0x20
};

struct D2WinFontStyle
{
    D2WinFontFace fontFace;                         // 0x00
    int pointSize;                                  // 0x04
    D2WinFontColor fontColor;                       // 0x08
    D2WinFontColor iconTint;                        // 0x18
    D2WinFontAlignment alignment;                   // 0x28
    D2WinFontSpacing spacing;                       // 0x30
    D2WinFontOptions options;                       // 0x38
    D2WinFontHighlight highlight;                   // 0x50
    D2WinFontDropShadow dropShadow;                 // 0x78
};

struct TooltipStyle
{
    D2WinFontStyle fontStyle;                       // 0x00
    char _unk0xA0[0x10];
    IntRectMargin padding;                          // 0xB0
    IntRectMargin inGameTargetPadding;              // 0xC0
    bool centeredOnAnchor;                          // 0xD0
    bool drawBorder;                                // 0xD1
    char _unk0xD2[0x2];
    int hp;                                         // 0xD4
    D2WinFontColor substringColor;                  // 0xD8
    Color backgroundColor;                          // 0xE8
    Color inGameBackgroundColor;                    // 0xF8
    Color inGameShowItemsSelectedBackgroundColor;   // 0x108
    Color healthColor;                              // 0x118
    Color borderColor;                              // 0x128
    char _unk0x138[0xC];
    bool showAfterDelay;                            // 0x144
    char _unk0x145[0x3];
    D2WinFontColor DefaultColor;                    // 0x148
    D2WinFontColor QuestColor;                      // 0x158
    D2WinFontColor RareColor;                       // 0x168
    D2WinFontColor CraftedColor;                    // 0x178
    D2WinFontColor TemperedColor;                   // 0x188
    D2WinFontColor MagicColor;                      // 0x198
    D2WinFontColor SetColor;                        // 0x1A8
    D2WinFontColor UniqueColor;                     // 0x1B8
    D2WinFontColor HealthPotionColor;               // 0x1C8
    D2WinFontColor ManaPotionColor;                 // 0x1D8
    D2WinFontColor RejuvPotionColor;                // 0x1E8
    D2WinFontColor GoldColor;                       // 0x1F8
    D2WinFontColor SocketedColor;                   // 0x208
    D2WinFontColor EtherealColor;                   // 0x218
    D2WinFontColor RuneColor;                       // 0x228
    D2WinFontColor EventItemsColor;                 // 0x238
    D2WinFontColor DesecratedColor;                 // 0x248
};

struct LanguageFontRemapping
{
    D2_LOCALE inLanguage;                           // 0x00
    D2WinFontFace useFont;                          // 0x04
    D2WinFontFace asFont;                           // 0x08
};

struct LanguageFontLoadingInfo
{
    D2WinFontFace loadFont;                         // 0x00
    D2_LOCALE inLanguage;                           // 0x04
};

struct NineTileFrames
{
    int topLeft[8];                                 // 0x00
    int top[8];                                     // 0x20
    int topRight[8];                                // 0x40
    int left[8];                                    // 0x60
    int center[8];                                  // 0x80
    int right[8];                                   // 0xA0
    int bottomLeft[8];                              // 0xC0
    int bottom[8];                                  // 0xE0
    int bottomRight[8];                             // 0x100
    unsigned int topLeftCount;                      // 0x120
    unsigned int topCount;                          // 0x124
    unsigned int topRightCount;                     // 0x128
    unsigned int leftCount;                         // 0x12C
    unsigned int centerCount;                       // 0x130
    unsigned int rightCount;                        // 0x134
    unsigned int bottomLeftCount;                   // 0x138
    unsigned int bottomCount;                       // 0x13C
    unsigned int bottomRightCount;                  // 0x140
};

struct TableCellAlignment
{
    enum Horizontal : int;
    enum Vertical : int;
    TableCellAlignment::Horizontal h;               // 0x00
    TableCellAlignment::Vertical v;                 // 0x04
};

struct TableColumn
{
    int width;                                      // 0x00
    TableCellAlignment alignment;                   // 0x04
};

struct HelpPanelChildFormat
{
    WidgetString name;                              // 0x00
    IntRect rect;                                   // 0x28
    unsigned int commandCount;                      // 0x38
    ECMD command[16];                               // 0x3C
    bool visible;                                   // 0x7C
    char _unk0x7D[0x3];
    WidgetString text;                              // 0x80
};

struct SkillSelectDisplayGroup
{
    WidgetString name;                              // 0x00
    WidgetString classNames[8];                     // 0x28
    SkillSelectCategory skillCategories[7];         // 0x168
    unsigned int skillCategoriesCount;              // 0x184
    char _unk0x188[0x8];
};

struct QuantityWarningAmounts
{
    int low;                                        // 0x00
    int medium;                                     // 0x04
    int high;                                       // 0x08
};

struct HirelingSlotBackgroundOverride
{
    int monsterClass;                               // 0x00
    int rightBackgroundFrame;                       // 0x04
    int leftBackgroundFrame;                        // 0x08
};

struct CharacterCreateAnimation
{
    WidgetString basePath;                          // 0x00
    WidgetString overlayPath;                       // 0x28
    SpriteBlendMode overlayBlendMode;               // 0x50
    float speedMultiplier;                          // 0x54
};

struct CharacterCreateStateAnimations
{
    CharacterCreateAnimation base;                  // 0x00
    CharacterCreateAnimation onHover;               // 0x58
    CharacterCreateAnimation onSelect;              // 0xB0
    CharacterCreateAnimation selected;              // 0x108
    CharacterCreateAnimation onUnselect;            // 0x160
};

struct Widget
{
    void** pVTable;                                 // 0x00
    unsigned char n8;                               // 0x08
    char _unk0x09[0x27];
    void* p30;                                      // 0x30
    IntRectMargin m_hitMargin;                      // 0x38
    FloatPoint m_anchor;                            // 0x48
    char _unk0x50[0x1];
    unsigned char n51;                              // 0x51
    bool m_fitToParent;                             // 0x52
    char _unk0x53[0x5];
    unsigned char n58;                              // 0x58
    char _unk0x59[0x17];
    ScaledIntRect m_rect;                           // 0x70
    char _unk0x84[0x4];

    void OnMessage(void* pMessage);         // 0x00000001415B04B0
    void Draw_1415B0380();                  // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void* pRect);   // 0x00000001415B0740
};

struct Panel : Widget
{
    int m_priority;                                 // 0x88
    unsigned char n8C;                              // 0x8C
    unsigned char n8D;                              // 0x8D
    char _unk0x8E[0x2];
    WidgetString m_defaultWidget[5];                // 0x90
    unsigned int m_defaultWidgetCount;              // 0x158
    char _unk0x15C[0x4];
    void * n160;                                    // 0x160
};

struct LoadScreenPanel : Panel
{
    void* m_loadingScreenImage;                     // 0x168
    void* p170;                                     // 0x170
    void* p178;                                     // 0x178
    WidgetString m_englishFilename;                 // 0x180
    WidgetString m_nonEnglishFilename;              // 0x1A8
};

struct ProgressionVideoHelperWidget : Widget
{
    int n88;                                        // 0x88
    int n8C;                                        // 0x8C

    void OnMessage(void*);   // 0x0000000140487600
};

struct ImbueItemsPanel : Panel
{
};

struct HireablesPanel : Panel
{
    int n168;                                       // 0x168
    int n16C;                                       // 0x16C
    IntPoint m_nextIconOffset;                      // 0x170
    IntPoint m_secondSetPosition;                   // 0x178
    bool m_summonsUseSecondSet;                     // 0x180
    char _unk0x181[0x3];
    IntPoint m_nextIconOffsetSecondSet;             // 0x184
    int m_nameAlternationY;                         // 0x18C
    int m_nameAlternationSecondSetY;                // 0x190
    IntPoint m_tooltipOffset;                       // 0x194
    float m_baseTransparency;                       // 0x19C
    int m_mercenaryIconTooltipMouseoverDelay;       // 0x1A0
    D2WinFontColor m_allyPlayerFontColor;           // 0x1A4
    D2WinFontColor m_allyNPCFontColor;              // 0x1B4
    bool m_testPartyIcons;                          // 0x1C4
    char _unk0x1C5[0x3];
    void* p1C8;                                     // 0x1C8
    int n1D0;                                       // 0x1D0
    int n1D4;                                       // 0x1D4
    void* p1D8;                                     // 0x1D8
    void* p1E0;                                     // 0x1E0

    void Draw() const;   // 0x000000014069A5F0
    void sub_0000000140699C00();   // 0x0000000140699C00
};

struct WaypointsPanel : Panel
{
    int n168;                                       // 0x168
    char _unk0x16C[0x4];
    void* m_tabBar;                                     // 0x170
    int m_buttonOffset;                             // 0x178
    int n17C[2];                                    // 0x17C
    int m_selectableFrames[2];                      // 0x184
    D2WinFontColor m_selectableFontColor;           // 0x18C
    D2WinFontColor m_currentFontColor;              // 0x19C
    D2WinFontColor m_defaultFontColor;              // 0x1AC
    D2WinFontColor m_terrorZoneFontColor;           // 0x1BC
    int n1CC[1];                                    // 0x1CC
    int n1D0;                                       // 0x1D0
    int n1D4;                                       // 0x1D4
    int n1D8;                                       // 0x1D8
    char _unk0x1DC[0x4];
};

struct ControllerOverlayPanel : Panel
{
    UI m_panels[16];                                // 0x168
    unsigned int m_panelsCount;                     // 0x1A8
    char _unk0x1AC[0x4];
    WidgetString m_tabNames[16];                    // 0x1B0
    unsigned int m_tabNamesCount;                   // 0x430
    int m_singlePanelBackgroundFrame;               // 0x434
    int m_dualPanelBackgroundFrame;                 // 0x438
    char _unk0x43C[0x4];
    void* p440;                                     // 0x440
    void* p448;                                     // 0x448
    void* p450;                                     // 0x450
    unsigned char n458;                             // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                             // 0x478
    char _unk0x479[0x1F];
};

struct MonsterHealthPanel : Panel
{
    int n168;                                       // 0x168
    int n16C;                                       // 0x16C
};

struct Modal : Panel
{
    bool m_drawTint;                                // 0x168
    bool m_isDismissable;                           // 0x169
    char _unk0x16A[0x6];
    void* p170;                                     // 0x170
    unsigned char n178;                             // 0x178
    char _unk0x179[0x7];
    WidgetMessage m_dismissMessage;                 // 0x180
};

struct YouDiedModal : Modal
{
};

struct FocusableWidget : Widget
{
    WidgetString m_tooltipString;                   // 0x88  registered by TabWidget
    TooltipStyle m_tooltipStyle;                    // 0xB0
    ControllerAction m_buttonLegendAction;          // 0x308
    char _unk0x30C[0x4];
    WidgetString m_buttonLegendString;              // 0x310
    FocusNavigation m_navigation;                   // 0x338
    bool m_focusOnMouseOver;                        // 0x458
    bool m_focusIndicatorVisible;                   // 0x459
    bool m_useParentRectAsFocusRect;                // 0x45A
    char _unk0x45B[0x5];
    unsigned char n460;                             // 0x460
    char _unk0x461[0x27];
    WidgetString m_focusIndicatorFilename[4];       // 0x488
    unsigned int m_focusIndicatorFilenameCount;     // 0x528
    IntPoint m_focusIndicatorOffset;                // 0x52C
    IntRectMargin m_focusIndicatorPadding;          // 0x534
    int n544;                                       // 0x544
    int n548;                                       // 0x548
    char _unk0x54C[0xC];
};

struct InventoryItemWidget : FocusableWidget
{
    unsigned char n558;                             // 0x558
    char _unk0x559[0x27];
    WidgetString m_gemSocketFilename;               // 0x580
    unsigned char n5A8;                             // 0x5A8
    char _unk0x5A9[0xF];
    IntPoint m_cellSize;                            // 0x5B8
    int n5C0;                                       // 0x5C0
    int n5C4;                                       // 0x5C4
    int n5C8;                                       // 0x5C8
    char _unk0x5CC[0x4];
    void* p5D0;                                     // 0x5D0
};

struct BeltWidget : InventoryItemWidget
{
    WidgetString m_poppedRowFilename;               // 0x5D8
    WidgetString m_poppedCapFilename;               // 0x600
    IntPoint m_cellOffsetInRow;                     // 0x628
    IntPoint m_itemOffsetInCell;                    // 0x630
    IntPoint m_cellPadding;                         // 0x638
    unsigned char n640;                             // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                             // 0x650
    char _unk0x651[0xF];
    long long n660[4];                              // 0x660
    long long n680[4];                              // 0x680
    unsigned char n6A0;                             // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                                       // 0x6A4
    float m_controllerDefaultItemTransparency;      // 0x6A8
    char _unk0x6AC[0x4];
};

struct PlayerInventoryPanel : Panel
{
    int n168;                                       // 0x168
    D2WinFontColor m_activeWeaponSwapFontColor;     // 0x16C
    D2WinFontColor m_inactiveWeaponSwapFontColor;   // 0x17C
    unsigned char n18C;                             // 0x18C
    char _unk0x18D[0xB];

    void Draw() const;   // 0x00000001407293F0
};

struct TextBoxWidget : Widget
{
    WidgetString m_text;                            // 0x88
    EFONTTYPE m_fontType;                           // 0xB0
    D2WinFontStyle m_style;                         // 0xB4
    D2WinFontStyle m_altStyle;                      // 0x154
    bool m_fitToText;                               // 0x1F4
    bool m_useAltStyleIfDoesntFit;                  // 0x1F5
    bool m_truncateWithEllipsis;                    // 0x1F6
    unsigned char n1F7;                             // 0x1F7
    bool m_keepLastLetter;                          // 0x1F8
    char _unk0x1F9[0x7];
    unsigned char n200;                             // 0x200
    char _unk0x201[0x27];
    int n228;                                       // 0x228
    int n22C;                                       // 0x22C
};

struct ButtonWidget : FocusableWidget
{
    WidgetMessage m_onClickMessage;                 // 0x558
    char _unk0x678[0x1];
    unsigned char n679;                             // 0x679
    unsigned char n67A;                             // 0x67A
    bool m_acceptsReturnKey;                        // 0x67B
    bool m_acceptsEscKeyEverywhere;                 // 0x67C
    bool m_controllerRequireHold;                   // 0x67D
    char _unk0x67E[0x2];
    unsigned char n680;                             // 0x680
    char _unk0x681[0x13F];
    WidgetString m_filename;                        // 0x7C0
    int m_normalFrame;                              // 0x7E8
    int m_pressedFrame;                             // 0x7EC
    int m_hoveredFrame;                             // 0x7F0
    int m_disabledFrame;                            // 0x7F4
    Color m_disabledTint;                           // 0x7F8
    char _unk0x808[0x10];
    TextBoxWidget m_text;                           // 0x818
    IntPoint m_pressLabelOffset;                    // 0xA48
    char _unk0xA50[0x8];
    bool m_forceTextLeftAlignment;                  // 0xA58
    char _unk0xA59[0x3];
    D2WinFontColor m_textColor;                     // 0xA5C
    D2WinFontColor m_textDisabledColor;             // 0xA6C
    D2WinFontColor m_textHoverColor;                // 0xA7C
    char _unk0xA8C[0x4];
    WidgetString m_textString;                      // 0xA90
    EFONTTYPE m_fontType;                           // 0xAB8
    int m_pointSize;                                // 0xABC
    IntRectMargin m_textMargin;                     // 0xAC0
    D2WinFontColor m_tooltipColor;                  // 0xAD0
    unsigned char nAE0;                             // 0xAE0
    char _unk0xAE1[0x27];
    WidgetString m_disabledTooltipString;           // 0xB08
    IntPoint m_tooltipOffset;                       // 0xB30
    bool m_tooltipIsTopAligned;                     // 0xB38
    char _unk0xB39[0x7];
    WidgetString m_sound;                           // 0xB40
    char _unk0xB68[0x8];
    bool m_multiFrame;                              // 0xB70
    char _unk0xB71[0x17];
};

struct SkillSelectButtonWidget : ButtonWidget
{
    SkillSelectButtonSide m_side;                   // 0xB88
    Color m_normalTint;                             // 0xB8C
    Color m_auraTint;                               // 0xB9C
    Color m_notEnoughManaTint;                      // 0xBAC
    Color m_cooldownTint;                           // 0xBBC
    Color m_inTownTint;                             // 0xBCC
    Color m_invalidTint;                            // 0xBDC
    char _unk0xBEC[0x4];
    void* pBF0;                                     // 0xBF0
    void* pBF8;                                     // 0xBF8
    void* pC00;                                     // 0xC00
    int nC08;                                       // 0xC08
    int nC0C;                                       // 0xC0C
    int nC10;                                       // 0xC10
    int nC14;                                       // 0xC14
    SKILL_BUTTON m_skillButton;                     // 0xC18
    char _unk0xC1C[0x4];
    WidgetString m_skillIconFilenames[9];           // 0xC20
    unsigned int m_skillIconFilenamesCount;         // 0xD88
    int m_tooltipPadding;                           // 0xD8C
    bool m_alwaysGetAlt;                            // 0xD90
    char _unk0xD91[0x3];
    int nD94;                                       // 0xD94
    bool bD98;                                      // 0xD98
    char _unk0xD99[0x7];
};

struct BankPanel : Panel
{
    void* p168;                                     // 0x168
    void* p170;                                     // 0x170
    WidgetString m_backgroundFile[5];               // 0x178
    float m_tabNotificationDurationSeconds;         // 0x240
    int m_tabNotificationFadeOccurrences;           // 0x244
    void* p248;                                     // 0x248
    void* p250;                                     // 0x250
    unsigned long long n258;                        // 0x258
    unsigned char n260;                             // 0x260
    char _unk0x261[0x7];
    void* p268;                                     // 0x268
    unsigned char n270;                             // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                             // 0x278
    char _unk0x279[0x27];
    void* m_horadricCube;                           // 0x2A0
    unsigned char n2A8;                             // 0x2A8
    char _unk0x2A9[0x7];

    void Draw() const;   // 0x0000000140745C60
};

struct VendorPanel : Panel
{
    int n168;                                       // 0x168
    unsigned char n16C;                             // 0x16C
    unsigned char n16D;                             // 0x16D
    unsigned char n16E;                             // 0x16E
    char _unk0x16F[0x1];
    WidgetString m_controllerGambleRefreshSoundHD;  // 0x170
    WidgetString m_controllerGambleRefreshSoundSD;  // 0x198
};

struct ScrollOfInifussPanel : Panel
{
    float m_secondsBetweenStarts;                   // 0x168
    float m_fadeInSeconds;                          // 0x16C
    float f170[5];                                  // 0x170
    int n184;                                       // 0x184
    float f188;                                     // 0x188
    char _unk0x18C[0x4];
    void* p190;                                     // 0x190
    void* p198[1];                                  // 0x198
    char _unk0x1A0[0x20];
    void* p1C0[1];                                  // 0x1C0
    char _unk0x1C8[0x20];
};

struct NotificationPanel : Panel
{
    float m_notificationSeconds;                    // 0x168
    float m_transitionSeconds;                      // 0x16C
    unsigned char n170;                             // 0x170
    char _unk0x171[0x11F];
    void* p290;                                     // 0x290
    unsigned char n298;                             // 0x298
    unsigned char n299;                             // 0x299
    char _unk0x29A[0x2];
    int n29C;                                       // 0x29C
    void* p2A0;                                     // 0x2A0
    long long m_notificationDuration;               // 0x2A8
    unsigned char n2B0;                             // 0x2B0
    char _unk0x2B1[0x1F];
};

struct UISwitcherPanel : Panel
{
    UI m_panels[8];                                 // 0x168
    unsigned int m_panelsCount;                     // 0x188
    UI m_interruptablePanels[8];                    // 0x18C
    unsigned int m_interruptablePanelsCount;        // 0x1AC
    int n1B0;                                       // 0x1B0
    bool m_rememberLastPanel;                       // 0x1B4
    char _unk0x1B5[0x3];
    int n1B8;                                       // 0x1B8
    unsigned char n1BC;                             // 0x1BC
    char _unk0x1BD[0x3];
    void* p1C0;                                     // 0x1C0
    void* p1C8;                                     // 0x1C8
};

struct ImbueSocketWidget : InventoryItemWidget
{
};

struct AbstractImageWidget : Widget
{
    void* p88;                                      // 0x88
    int m_frame;                                    // 0x90
    float m_transparency;                           // 0x94
    SpriteBlendMode m_blendMode;                    // 0x98
    Color m_tint;                                   // 0x9C
    unsigned char nAC;                              // 0xAC
    char _unk0xAD[0xF];
    bool m_useSDLegacyOrigin;                       // 0xBC
    bool m_useAdvancedColoring;                     // 0xBD
    bool m_isLinear;                                // 0xBE
    bool m_skipScaling;                             // 0xBF
    SpriteColorRange m_recolorRange;                // 0xC0
    bcVec4 m_hsvTransform;                          // 0xD8
    bool m_isIndent;                                // 0xE8
    bool m_isUnlocked;                              // 0xE9
    char _unk0xEA[0x2];
    unsigned char nEC;                              // 0xEC
    char _unk0xED[0x1B];
};

struct ImageWidget : AbstractImageWidget
{
    WidgetString m_filename;                        // 0x108
    unsigned char n130;                             // 0x130
    char _unk0x131[0xF];
};

struct ProgressBarWidget : ImageWidget
{
    Color m_color;                                  // 0x140
    bool m_isHorizontal;                            // 0x150
    char _unk0x151[0x3];
    float f154;                                     // 0x154
};

struct HealthBarWidget : ProgressBarWidget
{
    int m_warningHealthPercent;                     // 0x158
    int m_criticalHealthPercent;                    // 0x15C
    Color m_normalColor;                            // 0x160
    Color m_warningColor;                           // 0x170
    Color m_criticalColor;                          // 0x180
    bool m_drawWhenEmpty;                           // 0x190
    char _unk0x191[0x3];
    int n194;                                       // 0x194
    void* p198;                                     // 0x198
    float m_backgroundTransparency;                 // 0x1A0
    char _unk0x1A4[0x4];
};

struct EmoteWheelPanel : Panel
{
    void* p168;                                     // 0x168
    void* p170;                                     // 0x170
    IntPoint m_arrowPositions[12];                  // 0x178
    int n1D8;                                       // 0x1D8
    char _unk0x1DC[0x4];
};

struct BordersPanel : Panel
{
    WidgetString m_filename;                        // 0x168
    IntPoint m_leftPositions[5];                    // 0x190
    unsigned int m_leftPositionsCount;              // 0x1B8
    int m_leftStartFrame;                           // 0x1BC
    IntPoint m_rightPositions[5];                   // 0x1C0
    unsigned int m_rightPositionsCount;             // 0x1E8
    int m_rightStartFrame;                          // 0x1EC
    unsigned char n1F0;                             // 0x1F0
    char _unk0x1F1[0xF];
    void* m_leftClickCatcher;                       // 0x200
    void* m_rightClickCatcher;                      // 0x208
    void* m_leftBorderHD;                           // 0x210
    void* m_rightBorderHD;                          // 0x218

    void Draw() const;   // 0x0000000140896890
};

struct NpcDialogPanel : Panel
{
    IntRectMargin m_padding;                        // 0x168
    void* p178;                                     // 0x178
    D2WinFontStyle m_listStyle;                     // 0x180
    int n220;                                       // 0x220
    int n224;                                       // 0x224
    int m_verticalOffset;                           // 0x228
    IntPoint m_listEntryPadding;                    // 0x22C
    int n234;                                       // 0x234
    unsigned char n238;                             // 0x238
    unsigned char n239;                             // 0x239
    char _unk0x23A[0x6];
    void* m_templates;                              // 0x240
    void* m_listBox;                                // 0x248
    void* p250;                                     // 0x250

    void sub_00000001408ACA70();   // 0x00000001408ACA70
    void sub_00000001408AD810(Object_1408AD810_2*);   // 0x00000001408AD810
};

struct InventoryGridWidget : InventoryItemWidget
{
    unsigned char n5D8;                             // 0x5D8
    char _unk0x5D9[0xF];
    unsigned char n5E8;                             // 0x5E8
    char _unk0x5E9[0xF];
    unsigned char n5F8;                             // 0x5F8
    char _unk0x5F9[0x1F];
    int m_directionBufferMilliseconds;              // 0x618
    float m_angleWeight;                            // 0x61C
    float m_distanceWeight;                         // 0x620
    bool m_useExponentialWeights;                   // 0x624
    bool m_useExactAngleFocusing;                   // 0x625
    bool m_focusCenterOfItems;                      // 0x626
    char _unk0x627[0x1];
    IntPoint m_cellCount;                           // 0x628
    unsigned char n630;                             // 0x630
    unsigned char n631;                             // 0x631
    unsigned char n632;                             // 0x632
    unsigned char n633;                             // 0x633
    bcVec2 m_chronicleFlourishOffset;               // 0x634
    char _unk0x63C[0x4];
    unsigned char n640;                             // 0x640
    char _unk0x641[0x57];
    unsigned char n698;                             // 0x698
    char _unk0x699[0x37];
    unsigned char n6D0;                             // 0x6D0
    char _unk0x6D1[0x2F];
};

struct InventorySlotWidget : InventoryItemWidget
{
    EINVBODYLOC m_location;                         // 0x5D8
    IntPoint m_swappedOffset;                       // 0x5DC
    IntPoint m_itemOffset;                          // 0x5E4
    IntPoint m_backgroundOffset;                    // 0x5EC
    float m_backgroundScale;                        // 0x5F4
    WidgetString m_backgroundFilename;              // 0x5F8
    int m_backgroundFrame;                          // 0x620
    char _unk0x624[0x4];
    unsigned char n628;                             // 0x628
    char _unk0x629[0xF];
    bool m_isHireable;                              // 0x638
    char _unk0x639[0x7];
};

struct HoradricCubePanel : Panel
{
};

struct AdvancedStashSlotWidget : InventoryItemWidget
{
    WidgetString m_itemCode;                        // 0x5D8
    void* p600;                                     // 0x600
    void* p608;                                     // 0x608
    float m_emptyOpacity;                           // 0x610
    char _unk0x614[0x4];
    TextBoxWidget m_textBox;                        // 0x618
};

struct ClipViewWidget : Widget
{
    bool m_clipMouseInput;                          // 0x88
    char _unk0x89[0x7];
};

struct ScrollViewWidget : ClipViewWidget
{
    void* p90;                                      // 0x90
    WidgetString m_scrollControllerName;            // 0x98
    void* pC0;                                      // 0xC0
    bool m_growsBottomUp;                           // 0xC8
    bool m_clipChildrenDraw;                        // 0xC9
    char _unk0xCA[0x2];
    float m_offViewSelectionOffset;                 // 0xCC
};

struct ScrollingSpeechWidget : ScrollViewWidget
{
    float m_scrollRate;                             // 0xD0
    float m_defaultScrollRate;                      // 0xD4
    WidgetMessage m_onSpeechOverMessage;            // 0xD8
    int n1F8;                                       // 0x1F8
    int n1FC;                                       // 0x1FC
    void* p200;                                     // 0x200
    float f208;                                     // 0x208
    unsigned char n20C;                             // 0x20C
    char _unk0x20D[0x3];
    void* p210;                                     // 0x210
};

struct ChatPanel : Panel
{
    int m_currentStoredMessageIndex;                // 0x168
    char _unk0x16C[0x4];
    void* m_inputTextbox;                           // 0x170
    void* p178;                                     // 0x178
    int n180;                                       // 0x180
    char _unk0x184[0x4];
};

struct TradePanel : Panel
{
    Color m_enabledTint;                            // 0x168
    Color m_disabledTint;                           // 0x178
    unsigned char n188;                             // 0x188
    unsigned char n189;                             // 0x189
    char _unk0x18A[0x6];

    void Draw() const;   // 0x00000001408F5140
};

struct MainMenuHDPanel : Panel
{
    char _unk0x168[0x20];
    PlayerClassScale m_playerClassScale[8];         // 0x188
    unsigned int m_playerClassScaleCount;           // 0x1C8
    char _unk0x1CC[0xC0];
    IntPoint m_onlinePlayButtonPosition;            // 0x28C
    IntPoint m_offlinePlayButtonPosition;           // 0x294
    IntPoint m_shiftStatusIconPosition1;            // 0x29C
    IntPoint m_shiftStatusIconPosition2;            // 0x2A4
    char _unk0x2AC[0x18];
    Color m_deadHardcoreTint;                       // 0x2C4
    char _unk0x2D4[0x14];
};

struct SpriteColoringHelper : Widget
{
    SpriteColorRange m_colorRange[9];               // 0x88
    SpriteColorTransform m_colorTransform[21];      // 0x160
    SpriteColorRangeOverride m_colorRangeOverride[80];// 0x748
    unsigned int m_colorRangeOverrideCount;         // 0x1B48
    char _unk0x1B4C[0x4];
    SpriteColorTransformOverride m_colorTransformOverride[20];// 0x1B50
    unsigned int m_colorTransformOverrideCount;     // 0x24B0
    bool m_alwaysRefreshOverrides;                  // 0x24B4
    char _unk0x24B5[0x3];
};

struct CharacterSelectPanel : Panel
{
    char _unk0x168[0x1C];
    D2WinFontColor m_hardcoreCharacterNameColor;    // 0x184
    Color m_deadHardcoreTint;                       // 0x194
    Color m_unselectableCharacterTint;              // 0x1A4
    IntPoint m_noTitleCharacterNamePosition;        // 0x1B4
    IntPoint m_noTitleCharacterLevelClassPosition;  // 0x1BC
    IntPoint m_shiftStatusIconPosition1;            // 0x1C4
    IntPoint m_shiftStatusIconPosition2;            // 0x1CC
    char _unk0x1D4[0x34];
};

struct PlayerLoaderWidget : Widget
{
    PLAYER_CLASS m_playerClass;                     // 0x88
    char _unk0x8C[0xCB4];
    bcVec3 m_position;                              // 0xD40
    float m_yawDegrees;                             // 0xD4C
    float m_scale;                                  // 0xD50
    char _unk0xD54[0x4];
    WidgetString m_animation;                       // 0xD58
    float m_animationSpeed;                         // 0xD80
    char _unk0xD84[0x4];
    WidgetString m_leftHand;                        // 0xD88
    WidgetString m_rightHand;                       // 0xDB0
    WidgetString m_head;                            // 0xDD8
    WidgetString m_shield;                          // 0xE00
    PlayerComponentVariant m_torso;                 // 0xE28
    PlayerComponentVariant m_legs;                  // 0xE2C
    PlayerComponentVariant m_rightArm;              // 0xE30
    PlayerComponentVariant m_leftArm;               // 0xE34
    PlayerComponentVariant m_spec1;                 // 0xE38
    PlayerComponentVariant m_spec2;                 // 0xE3C
    bool m_triggerReload;                           // 0xE40
    char _unk0xE41[0x3];
    int m_captureInView;                            // 0xE44
    char _unk0xE48[0x4];
    bool m_moveAlways;                              // 0xE4C
    char _unk0xE4D[0x53];
};

struct GameListPanel : Panel
{
    char _unk0x168[0x30];
    WidgetString m_difficultyLabels[3];             // 0x198
    char _unk0x210[0xDF0];
    int m_pingBucket[5];                            // 0x1000
    unsigned int m_pingBucketCount;                 // 0x1014
    WidgetString m_sound;                           // 0x1018
    char _unk0x1040[0x58];
    IntPoint m_shiftStatusIconPosition1;            // 0x1098
    IntPoint m_shiftStatusIconPosition2;            // 0x10A0
    char _unk0x10A8[0x30];
    D2WinFontColor m_defaultFilterTextColor;        // 0x10D8
    D2WinFontColor m_noneFilterTextColor;           // 0x10E8
    char _unk0x10F8[0x620];
};

struct MainMenuLinksPanel : Panel
{
    char _unk0x168[0x1A28];
};

struct TutorialTooltip : Modal
{
    unsigned int m_childFormatMainMenuCount;        // 0x2A0
    unsigned int m_childFormatLobbyCount;           // 0x2A4
    unsigned int m_childFormatFinderCount;          // 0x2A8
    unsigned int m_childFormatModeCount;            // 0x2AC
    unsigned int m_childFormatConsoleMainMenuCount; // 0x2B0
    char _unk0x2B4[0x4];
    TutorialTooltipChildFormat m_childFormatMainMenu[10];// 0x2B8
    TutorialTooltipChildFormat m_childFormatLobby[10];// 0x9E8
    TutorialTooltipChildFormat m_childFormatFinder[10];// 0x1118
    TutorialTooltipChildFormat m_childFormatMode[10];// 0x1848
    TutorialTooltipChildFormat m_childFormatConsoleMainMenu[10];// 0x1F78
    char _unk0x26A8[0x10];
};

struct GameCreatorPanel : Panel
{
    WidgetString m_actToggleStrings[9];             // 0x168
    char _unk0x2D0[0x8];
    WidgetString m_questButtonFocusIndicatorFilename;// 0x2D8
    IntPoint m_questButtonFocusIndicatorOffset;     // 0x300
    WidgetString m_option1Legend;                   // 0x308
    WidgetString m_option2Legend;                   // 0x330
    bool m_isGameNameFilter;                        // 0x358
    char _unk0x359[0x7];
    WidgetString m_sound;                           // 0x360
    char _unk0x388[0xC];
    D2WinFontColor m_disabledActFontColor;          // 0x394
    D2WinFontColor m_selectedActFontColor;          // 0x3A4
    D2WinFontColor m_unselectedActFontColor;        // 0x3B4
    char _unk0x3C4[0x94];
    IntPoint m_shiftStatusIconPosition1;            // 0x458
    IntPoint m_shiftStatusIconPosition2;            // 0x460
    char _unk0x468[0x60];
};

struct RecyclingListWidget : ScrollViewWidget
{
    void SetFillEntry(blz::function<void(Widget&, int)> fnFill);   // 0x00000001415A32F0
    // iblis: differs a member function
    void SetEntryRect(blz::function<D2WidgetRectStrc(int)> fnRect);   // 0x00000001415A32A0
    // iblis: differs a member function
    void ForEachEntry(blz::function<void(Widget*)> fnEach);   // 0x0000000141687750
    // iblis: differs a member function

    void* m_template;                                      // 0xD0
    void* pD8;                                      // 0xD8
    ListDirection m_direction;                      // 0xE0
    char _unk0xE4[0xC];
    WidgetString m_selectorName;                    // 0xF0
    unsigned char n118;                             // 0x118
    char _unk0x119[0x7];
    WidgetMessage m_itemSelectionMessage;           // 0x120
    char _unk0x240[0x28];
    bool m_hasNestedFocusableWidgets;               // 0x268
    bool m_navigationWrapsList;                     // 0x269
    bool m_isHoverList;                             // 0x26A
    char _unk0x26B[0x9];
    float m_itemsContainerSizeMultiplier;           // 0x274
    char _unk0x278[0x50];
    bool m_offsetListOnNewItemAtEnd;                // 0x2C8
    char _unk0x2C9[0x3];
    int n2CC;                                       // 0x2CC
    char _unk0x2D0[0x18];
    unsigned char n2E8;                             // 0x2E8
    char _unk0x2E9[0x17];
};

struct ChatListWidget : RecyclingListWidget
{
    ChatDataSource m_chatDataSource;                // 0x300
    int m_textWidthPadding;                         // 0x304
};

struct RectangleWidget : Widget
{
    Color m_color;                                  // 0x88
    Color m_borderColor;                            // 0x98
    bool m_fitToScreen;                             // 0xA8
    char _unk0xA9[0x7];
};

struct FatalErrorPanel : Panel
{
    WidgetString m_errorText;                       // 0x168
    D2WinFontStyle m_style;                         // 0x190
};

struct SaveIndicatorPanel : Panel
{
    char _unk0x168[0x8];
    float m_minimumDuration;                        // 0x170
    char _unk0x174[0x4];
};

struct FocusManager : Panel
{
    char _unk0x168[0x48];
};

struct GlobalData : Panel
{
    char _unk0x168[0x20];
    D2WinFontColor m_baseColors[13];                // 0x188
    TooltipStyle m_defaultTooltipStyle;             // 0x258
    float m_etherealIconTransparency;               // 0x4B0
    int m_chatFontSizes[4];                         // 0x4B4
    char _unk0x4C4[0x4];
};

struct ControllerCursorParameters : Widget
{
    float m_minDragFactor;                          // 0x88
    float m_maxDragFactor;                          // 0x8C
    float m_minVariableDragVelocity;                // 0x90
    ControllerBezierCurve m_velocityCurve;          // 0x94
    float m_snapPerpendicularMaxWidthMultiplier;    // 0xB4
    float m_snapPerpendicularMinimumExpandedWidth;  // 0xB8
    float m_snapBoundaryMargin;                     // 0xBC
    float m_snapEquivalentDistanceThreshold;        // 0xC0
    float m_autoSteerWeight;                        // 0xC4
    float m_snappingAnimationSeconds;               // 0xC8
    float m_snappingRepeatDelayFactor;              // 0xCC
    float m_snappingMaximumRepeatDelaySeconds;      // 0xD0
    float m_snappingRepeatRateFactor;               // 0xD4
    float m_snappingMaximumRepeatRateSeconds;       // 0xD8
    int m_cursorSelectionRadius;                    // 0xDC
    float m_magnetizeMinIdleTimeSeconds;            // 0xE0
    float m_magnetizeDurationSeconds;               // 0xE4
    float m_magnetizeMinDetectionDistance;          // 0xE8
    float m_magnetizeMaxDetectionDistance;          // 0xEC
    float m_magnetizePositionEdgePadding;           // 0xF0
    float m_cursorAccelerationTimeSeconds;          // 0xF4
    float m_flickMaximumTimeSeconds;                // 0xF8
    float m_flickFullStickInputThreshold;           // 0xFC
    float m_holdInputRecaptureTimeSeconds;          // 0x100
    float m_cursorSnapInitialInputDelaySeconds;     // 0x104
};

struct ButtonLegendWidget : Widget
{
    char _unk0x88[0x240];
    TextBoxWidget m_text;                           // 0x2C8
    ButtonLegendPreset m_presets[8];                // 0x4F8
    unsigned int m_subTextCount;                    // 0x678  for ButtonLegendScrollWidget
    char _unk0x67C[0x4];
};

struct TabBarWidget : FocusableWidget
{
    int m_tabCount;                                 // 0x558
    char _unk0x55C[0x4];
    WidgetString m_filename[4];                     // 0x560
    unsigned int m_filenameCount;                   // 0x600
    int m_inactiveFrames[8];                        // 0x604
    int m_activeFrames[8];                          // 0x624
    int m_hoveredFrames[8];                         // 0x644
    int m_disabledFrames[8];                        // 0x664
    char _unk0x684[0x4];
    WidgetString m_textStrings[8];                  // 0x688
    D2WinFontColor m_inactiveTextColor;             // 0x7C8
    D2WinFontColor m_activeTextColor;               // 0x7D8
    D2WinFontColor m_disabledTextColor;             // 0x7E8
    D2WinFontStyle m_textStyle;                     // 0x7F8
    WidgetString m_tooltipStrings[8];               // 0x898
    WidgetString m_disabledTooltipStrings[8];       // 0x9D8
    IntPoint m_tabSize;                             // 0xB18
    IntPoint m_tabPadding;                          // 0xB20
    IntPoint m_tabTextOffset;                       // 0xB28
    WidgetMessage m_onSwitchTabMessage;             // 0xB30
    WidgetMessage m_tabMessages[8];                 // 0xC50
    ESOUND m_sound;                                 // 0x1550
    char _unk0x1554[0x4];
    ImageWidget m_notificationIconTemplate;         // 0x1558
    bool m_unavailableTabsLeaveGaps;                // 0x1698
    char _unk0x1699[0x3];
    TabBarSizing m_tabSizingMethod;                 // 0x169C
    bool m_enableControllerTabSwitching;            // 0x16A0
    bool m_enableControllerTabIndicators;           // 0x16A1
    char _unk0x16A2[0x2];
    ControllerAction m_tabLeftAction;               // 0x16A4
    ControllerAction m_tabRightAction;              // 0x16A8
    bool m_automaticallyPositionIndicators;         // 0x16AC
    char _unk0x16AD[0x3];
    IntPoint m_tabLeftIndicatorPosition;            // 0x16B0
    IntPoint m_tabRightIndicatorPosition;           // 0x16B8
    bool m_truncateText;                            // 0x16C0
    bool m_showFullTextWhenTabActive;               // 0x16C1
    char _unk0x16C2[0x2];
    int n16C4;                                      // 0x16C4
    char _unk0x16C8[0xE0];
};

struct ButtonLegendScrollWidget : ButtonLegendWidget
{
    TextBoxWidget m_subText[8];                     // 0x680
    char _unk0x1800[0x8];
    float m_dataUpdateTime;                         // 0x1808
    char _unk0x180C[0x14];
};

struct TextBoxWithLinksWidget : FocusableWidget
{
    char _unk0x558[0x18];
    TextBoxWidget m_text;                           // 0x570
    char _unk0x7A0[0x18];
};

struct TooltipsPanel : Panel
{
    char _unk0x168[0x8D4];
    int m_tooltipMargin;                            // 0xA3C
    int m_screenEdgePadding;                        // 0xA40
    int m_showDelayMilliseconds;                    // 0xA44
    char _unk0xA48[0x8];
    int m_minimumTextSize;                          // 0xA50
    char _unk0xA54[0x4];
};

struct ToggleButtonWidget : ButtonWidget
{
    bool m_isToggled;                               // 0xB88
    char _unk0xB89[0x3];
    int m_untoggledFrame;                           // 0xB8C
    int m_untoggledPressedFrame;                    // 0xB90
    int m_untoggledHoveredFrame;                    // 0xB94
    int m_untoggledDisabledFrame;                   // 0xB98
    int m_toggledFrame;                             // 0xB9C
    int m_toggledPressedFrame;                      // 0xBA0
    int m_toggledHoveredFrame;                      // 0xBA4
    int m_toggledDisabledFrame;                     // 0xBA8
    char _unk0xBAC[0x4];
    WidgetString m_toggledSound;                    // 0xBB0
    WidgetString m_untoggledSound;                  // 0xBD8
    Color m_toggledTint;                            // 0xC00
};

struct AnimatedImageWidget : ImageWidget
{
    float m_fps;                                    // 0x140
    bool m_loop;                                    // 0x144
    bool m_playing;                                 // 0x145
    char _unk0x146[0xE];
    bool m_hideOnComplete;                          // 0x154
    char _unk0x155[0x3];
};

struct SliderWidget : FocusableWidget
{
    WidgetString m_indicatorFilepath;               // 0x558
    char _unk0x580[0x8];
    bool m_isHorizontal;                            // 0x588
    char _unk0x589[0x7];
    WidgetMessage m_onUpdateMessage;                // 0x590
    int m_increment;                                // 0x6B0
    char _unk0x6B4[0x10];
    int n6C4;                                       // 0x6C4
};

struct GridImageWidget : ImageWidget
{
    int m_frames;                                   // 0x140
    int m_rows;                                     // 0x144
};

struct RepeatButtonWidget : ButtonWidget
{
    int m_repeatDelayMS;                            // 0xB88
    char _unk0xB8C[0x4];
};

struct SettingsSliderWidget : SliderWidget
{
    GridImageWidget m_background;                   // 0x6C8
    RectangleWidget m_backgroundShading;            // 0x810
    RectangleWidget m_progressShading;              // 0x8C0
    RepeatButtonWidget m_leftButton;                // 0x970
    RepeatButtonWidget m_rightButton;               // 0x1500
    TextBoxWidget m_valueText;                      // 0x2090
    char _unk0x22C0[0x8];
};

struct ListWidget : ScrollViewWidget
{
    char _unk0xD0[0x8];
    void * nD8;                                     // 0xD8
    WidgetMessage m_itemSelectionMessage;           // 0xE0
    bool m_isHoverList;                             // 0x200
    bool m_selectItemsOnControllerFocus;            // 0x201
    bool m_selectInactiveItems;                     // 0x202
    char _unk0x203[0x1];
    ListDirection m_direction;                      // 0x204
    char _unk0x208[0x4];
    int m_alternativeY;                             // 0x20C
    char _unk0x210[0x8];
    WidgetString m_selectorName;                    // 0x218
    char _unk0x240[0x10];
    WidgetString m_selectionChangedSound;           // 0x250
    char _unk0x278[0x8];
};

struct CandidateListPanel : Panel
{
    char _unk0x168[0x28];
};

struct InputTextBoxWidget : FocusableWidget
{
    char _unk0x558[0x28];
    void * n580;                                    // 0x580
    bool m_alwaysAcceptsKeyInput;                   // 0x588
    char _unk0x589[0x3];
    OsVirtualKeyboard::Type m_virtualKeyboardType;  // 0x58C
    char _unk0x590[0xC8];
    D2WinFontStyle m_fontStyle;                     // 0x658
    EFONTTYPE m_fontType;                           // 0x6F8
    D2WinFontColor m_disabledFontColor;             // 0x6FC
    char _unk0x70C[0x10];
    Color m_backgroundColor;                        // 0x71C
    Color m_cursorColor;                            // 0x72C
    IntRectMargin m_padding;                        // 0x73C
    char _unk0x74C[0x8];
    int m_leftCursorPadding;                        // 0x754
    char _unk0x758[0x28];
    int m_maxStringLength;                          // 0x780
    bool m_canInsertNewlines;                       // 0x784
    char _unk0x785[0x3];
    TextBoxWidget m_hint;                           // 0x788
    WidgetMessage m_onUpdateMessage;                // 0x9B8
    WidgetMessage m_onReturnInputMessage;           // 0xAD8
    char _unk0xBF8[0x28];
    bool m_imeEnabled;                              // 0xC20
    char _unk0xC21[0x8A7];
};

struct TextInputModal : Modal
{
};

struct ListItemWidget : FocusableWidget
{
    char _unk0x558[0x2A8];
    WidgetString m_sound;                           // 0x800
    bool m_consumeMouseClicks;                      // 0x828
    char _unk0x829[0x7];
};

struct HoverListItemWidget : ListItemWidget
{
    D2WinFontColor m_baseColor;                     // 0x830
    D2WinFontColor m_hoveredColor;                  // 0x840
    int m_baseFrame;                                // 0x850
    int m_hoveredFrame;                             // 0x854
};

struct ScrollControllerWidget : FocusableWidget
{
    char _unk0x558[0x1];
    bool m_hideOnDisable;                           // 0x559
    bool m_isFullscreenScroll;                      // 0x55A
    bool m_consumeScrollEvents;                     // 0x55B
    int m_wheelScrollAmount;                        // 0x55C
    int m_buttonScrollAmount;                       // 0x560
    int m_buttonScrollDelayMS;                      // 0x564
    char _unk0x568[0x8];
    int m_scrollSoundDelayMS;                       // 0x570
    char _unk0x574[0x4];
    WidgetString m_wheelScrollSound;                // 0x578
    WidgetString m_buttonScrollSound;               // 0x5A0
    bool m_isHorizontal;                            // 0x5C8
    char _unk0x5C9[0xF];
    WidgetString m_viewName;                        // 0x5D8
    char _unk0x600[0x8];
    WidgetString m_downArrowFilepath;               // 0x608
    WidgetString m_upArrowFilepath;                 // 0x630
    char _unk0x658[0x10];
    WidgetString m_barFilepath;                     // 0x668
    char _unk0x690[0x8];
};

struct AutocompleteInputTextBoxWidget : InputTextBoxWidget
{
    char _unk0x14C8[0x8];
};

struct CarouselWidget : FocusableWidget
{
    WidgetString m_states[16];                      // 0x558
    char _unk0x7D8[0x10];
    unsigned int m_statesCount;                     // 0x7E8
    int n7EC;                                       // 0x7EC
    bool m_textClickedChangesState;                 // 0x7F0
    char _unk0x7F1[0xF];
    D2WinFontStyle m_style;                         // 0x800
    EFONTTYPE m_fontType;                           // 0x8A0
    char _unk0x8A4[0x4];
    WidgetMessage m_onUpdateMessage;                // 0x8A8
    char _unk0x9C8[0x10];
    WidgetString m_leftBracketFilepath;             // 0x9D8
    WidgetString m_rightBracketFilepath;            // 0xA00
    D2WinFontColor m_disabledColor;                 // 0xA28
    D2WinFontColor m_enabledColor;                  // 0xA38
    WidgetString m_sound;                           // 0xA48
    bool m_wrapAround;                              // 0xA70
    bool m_gapList;                                 // 0xA71
    char _unk0xA72[0x6];
};

struct NumericInputTextBoxWidget : InputTextBoxWidget
{
    int m_maxValue;                                 // 0x14C8
    int m_minValue;                                 // 0x14CC
    int m_scrollIncrement;                          // 0x14D0
    int m_fastScrollIncrement;                      // 0x14D4
    int m_fastScrollDelayMs;                        // 0x14D8
    int m_fastestScrollIncrement;                   // 0x14DC
    int m_fastestScrollDelayMs;                     // 0x14E0
    char _unk0x14E4[0x1C];
    RepeatButtonWidget m_scrollUpButton;            // 0x1500
    RepeatButtonWidget m_scrollDownButton;          // 0x2090
};

struct BlockingPanel : Panel
{
    char _unk0x168[0x8];
    float m_waitDurationToShow;                     // 0x170
    float m_minimumDuration;                        // 0x174
    char _unk0x178[0x48];
};

struct ConfirmationModal : Modal
{
    WidgetMessage m_confirmMessage;                 // 0x2A0
    WidgetMessage m_denyMessage;                    // 0x3C0
    WidgetString m_inputWidgetName;                 // 0x4E0
};

struct ContextMenu : Modal
{
    char _unk0x2A0[0x38];
    WidgetString m_wideSlotFileName;                // 0x2D8
    WidgetString m_normalSlotFileName;              // 0x300
};

struct KoreaComplianceMessageModal : Panel
{
    char _unk0x168[0x8];
};

struct LanguageFontRemapper : Widget
{
    LanguageFontRemapping m_fontRemapping[16];      // 0x88
    unsigned int m_fontRemappingCount;              // 0x148
    LanguageFontLoadingInfo m_fontLoadingInfo[24];  // 0x14C
    unsigned int m_fontLoadingInfoCount;            // 0x20C
};

struct ShowItemsParameters : Widget
{
    D2WinFontStyle m_itemNamesFont;                 // 0x88
};

struct DismissibleTooltipPanel : Modal
{
    int m_screenEdgePadding;                        // 0x2A0
    int m_tooltipPadding;                           // 0x2A4
};

struct GrowableImageWidget : ImageWidget
{
    ImageWidget m_leftCap;                          // 0x140
    ImageWidget m_rightCap;                         // 0x280
    IntPoint m_leftCapOffset;                       // 0x3C0
    IntPoint m_rightCapOffset;                      // 0x3C8
    bool m_placeCapsOutsideRect;                    // 0x3D0
    char _unk0x3D1[0x7];
};

struct BugPanel : Modal
{
    bool m_showThanksForReportingBox;               // 0x2A0
    bool m_useHoldToConfirm;                        // 0x2A1
    char _unk0x2A2[0x6];
    WidgetMessage m_onReportComplete;               // 0x2A8
    char _unk0x3C8[0x48];
};

struct ClickCatcherWidget : FocusableWidget
{
};

struct FriendsListItemWidget : ListItemWidget
{
    char _unk0x830[0x40];
};

struct FocusRedirector : FocusableWidget
{
    char _unk0x558[0x28];
};

struct LayoutItemWidget : Widget
{
    int m_marginTop;                                // 0x88
    int m_marginBottom;                             // 0x8C
    int m_marginLeft;                               // 0x90
    int m_marginRight;                              // 0x94
    int m_minWidth;                                 // 0x98
    int m_maxWidth;                                 // 0x9C
    int m_minHeight;                                // 0xA0
    int m_maxHeight;                                // 0xA4
};

struct ListWidgetFocusReceiver : FocusableWidget
{
};

struct ListWidgetFocusRedirector : FocusableWidget
{
    char _unk0x558[0x20];
    WidgetString m_listWidget;                      // 0x578
    WidgetString m_upReceiverName;                  // 0x5A0
    WidgetString m_downReceiverName;                // 0x5C8
    WidgetString m_leftReceiverName;                // 0x5F0
    WidgetString m_rightReceiverName;               // 0x618
};

struct MaskedInputTextBoxWidget : InputTextBoxWidget
{
    char _unk0x14C8[0x8];
};

struct MoviePlayerWidget : Widget
{
    char _unk0x88[0x50];
    WidgetMessage m_onMovieCompleteMessage;         // 0xD8
    int m_holdToSkipDurationMilliseconds;           // 0x1F8
    int m_holdToSkipTextTimeoutMilliseconds;        // 0x1FC
    TextBoxWidget m_subtitle;                       // 0x200
    TextBoxWidget m_holdToSkipText;                 // 0x430
    bool m_jukeboxManaged;                          // 0x660
    bool m_showCursor;                              // 0x661
    bool m_ignoreInputMessages;                     // 0x662
    char _unk0x663[0x5];
};

struct NineTileImageWidget : ImageWidget
{
    float m_tileScale;                              // 0x140
    bool m_allowScissorResizing;                    // 0x144
    char _unk0x145[0x3];
    IntRectMargin m_padding;                        // 0x148
    Color m_backgroundColor;                        // 0x158
    NineTileFrames m_tileFrames;                    // 0x168
    char _unk0x2AC[0x1C];
};

struct PresenceImageWidget : Widget
{
    char _unk0x88[0x4];
    float m_transparency;                           // 0x8C
    SpriteBlendMode m_blendMode;                    // 0x90
    Color m_tint;                                   // 0x94
    char _unk0xA4[0x10];
    bool m_useSDLegacyOrigin;                       // 0xB4
    bool m_useAdvancedColoring;                     // 0xB5
    bool m_isLinear;                                // 0xB6
    bool m_skipScaling;                             // 0xB7
    SpriteColorRange m_recolorRange;                // 0xB8
    bcVec4 m_hsvTransform;                          // 0xD0
};

struct StackWidget : Widget
{
    int m_padding;                                  // 0x88
    StackDirection m_direction;                     // 0x8C
};

struct IndicatorLineWidget : RectangleWidget
{
    ImageWidget m_indicator;                        // 0xB0
};

struct ThreeStateButtonWidget : ButtonWidget
{
    int m_state;                                    // 0xB88
    int m_state0Frame;                              // 0xB8C
    int m_state0PressedFrame;                       // 0xB90
    int m_state0HoveredFrame;                       // 0xB94
    int m_state0DisabledFrame;                      // 0xB98
    int m_state1Frame;                              // 0xB9C
    int m_state1PressedFrame;                       // 0xBA0
    int m_state1HoveredFrame;                       // 0xBA4
    int m_state1DisabledFrame;                      // 0xBA8
    int m_state2Frame;                              // 0xBAC
    int m_state2PressedFrame;                       // 0xBB0
    int m_state2HoveredFrame;                       // 0xBB4
    int m_state2DisabledFrame;                      // 0xBB8
    char _unk0xBBC[0x4];
    WidgetString m_state0TooltipString;             // 0xBC0
    WidgetString m_state1TooltipString;             // 0xBE8
    WidgetString m_state2TooltipString;             // 0xC10
    WidgetString m_state0Sound;                     // 0xC38
    WidgetString m_state1Sound;                     // 0xC60
    WidgetString m_state2Sound;                     // 0xC88
    Color m_state1Tint;                             // 0xCB0
    Color m_state2Tint;                             // 0xCC0
};

struct TableRowWidget : Widget
{
};

struct TableWidget : Widget
{
    TableColumn m_columns[4];                       // 0x88
    unsigned int m_columnsCount;                    // 0xB8
    int m_rowHeight;                                // 0xBC
    IntRectMargin m_cellPadding;                    // 0xC0
    bool m_generateFocusLinks;                      // 0xD0
    char _unk0xD1[0x7];
};

struct TimerWidget : Widget
{
    float m_time;                                   // 0x88
    char _unk0x8C[0x4];
    TextBoxWidget m_text;                           // 0x90
    bool m_textVisible;                             // 0x2C0
    char _unk0x2C1[0x7];
    WidgetMessage m_message;                        // 0x2C8
};

struct DropdownListContentsPanel : Modal
{
    char _unk0x2A0[0x10];
    IntPoint m_scrollBarOffset;                     // 0x2B0
    IntPoint m_scrollBarSize;                       // 0x2B8
    IntPoint m_scrollBarBackgroundOffset;           // 0x2C0
};

struct DropdownListWidget : ButtonWidget
{
    GrowableImageWidget m_background;               // 0xB88
    WidgetMessage m_onUpdateMessage;                // 0xF60
    WidgetString m_states[250];                     // 0x1080
    bool m_expandUpwards;                           // 0x3790
    char _unk0x3791[0x3];
    unsigned int m_statesCount;                     // 0x3794
    char _unk0x3798[0x30];
};

struct TabWidget : FocusableWidget
{
    WidgetMessage m_onClickMessage;                 // 0x558
    IntRect m_activationRect;                       // 0x678
    D2WinFontColor m_tooltipColor;                  // 0x688
    IntPoint m_tooltipOffset;                       // 0x698
    char _unk0x6A0[0x8];
};

struct ChatChannelsWidget : Widget
{
    char _unk0x88[0x20];
};

struct FriendsRecyclingListWidget : RecyclingListWidget
{
    FriendsListDataSource m_dataSource;             // 0x300
    int m_presenceGameIconOffset;                   // 0x304
    int m_presenceGameIconArray[32];                // 0x308
    char _unk0x388[0x3EA0];
};

struct FriendsListPanel : Panel
{
    IntPoint m_mainMenuPosition;                    // 0x168
    IntPoint m_inGamePosition;                      // 0x170
    char _unk0x178[0x28];
};

struct OptionsPanel : Panel
{
    void* m_leftPentagram;                          // 0x168
    void* m_rightPentagram;                         // 0x170
    void* p178;                                     // 0x178
    unsigned char n180;                             // 0x180
    char _unk0x181[0x17];
    bool b198;                                      // 0x198
    bool m_applySettingsImmediately;                // 0x199
    char _unk0x19A[0x6];
};

struct ChroniclePanel : OptionsPanel
{
    int n1A0;                                       // 0x1A0
    unsigned char n1A4;                             // 0x1A4
    char _unk0x1A5[0x3];
    int m_rewardsOffset;                            // 0x1A8
    char _unk0x1AC[0x4];
    WidgetString m_widgetsToAdjust[10];             // 0x1B0
    unsigned char n340;                             // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                             // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                             // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                             // 0x400
    char _unk0x401[0x4F];
};

struct PartyPanel : Panel
{
    IntPoint m_hostileOffset;                       // 0x168
    IntPoint m_playerOffset;                        // 0x170
    IntPoint m_squelchOffset;                       // 0x178
    IntPoint m_generalOffset;                       // 0x180
    IntPoint m_partyBarOffset;                      // 0x188
    void* m_listContainer;                          // 0x190
    unsigned char n198;                             // 0x198
    char _unk0x199[0xF];
    long long n1A8[3];                              // 0x1A8
    WidgetString m_partyFrameFilename;              // 0x1C0
    unsigned short n1E8;                            // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                                       // 0x1EC
    unsigned char n1F0;                             // 0x1F0
    char _unk0x1F1[0x17];
    int n208;                                       // 0x208
    int n20C;                                       // 0x20C
    int n210;                                       // 0x210
    int n214;                                       // 0x214
    D2WinFontColor m_hostileColor;                  // 0x218
    D2WinFontColor m_yourPartyColor;                // 0x228
    D2WinFontColor m_inAnotherPartyColor;           // 0x238
    D2WinFontColor m_unpartiedColor;                // 0x248
    int m_nonHardcoreSquelchXPosition;              // 0x258
    int m_hardcoreSquelchXPosition;                 // 0x25C
    unsigned char n260;                             // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                             // 0x268
    char _unk0x269[0x1F];
    unsigned char n288;                             // 0x288
    char _unk0x289[0x7];

    void Draw() const;   // 0x0000000143ED20C0
};

struct HUDWarningsPanel : Panel
{
    bool m_showAutomapGameName;                     // 0x168
    bool m_showAutomapAreaName;                     // 0x169
    bool m_showAutomapDesecratedLevel;              // 0x16A
    bool m_showAutomapGameVersion;                  // 0x16B
    bool m_showAutomapGameDifficulty;               // 0x16C
    bool m_showAutomapGameIPAddress;                // 0x16D
    bool m_showAutomapGameTypeExpansion;            // 0x16E
    char _unk0x16F[0x1];
    void* m_infoTextWidget;                         // 0x170
    void* p178;                                     // 0x178
    void* p180;                                     // 0x180
    void* m_hostilePlayerWidget;                    // 0x188
    void* m_durabilityWidget;                       // 0x190
    unsigned char n198;                             // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                             // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                             // 0x210
    char _unk0x211[0x217];
};

struct SettingsPanel : OptionsPanel
{
};

struct ChronicleBaseListPanel : OptionsPanel
{
    void sub_0000000143EE8710();   // 0x0000000143EE8710
    // iblis: differs a member function

    void* m_itemListWidget;                         // 0x1A0
    void* m_categoryListWidget;                     // 0x1A8
    void* m_rewardsButtonWidget;                    // 0x1B0
    void* m_rewardsButtonTextWidget;                // 0x1B8
    char _unk0x1C0[0x18];
    unsigned char n1D8;                             // 0x1D8
    char _unk0x1D9[0x1F];
    void* m_filterInputTextWidget;                  // 0x1F8
    unsigned char m_viewModel;                             // 0x200
    char _unk0x201[0xD7];
    unsigned char n2D8;                             // 0x2D8
    unsigned char n2D9;                             // 0x2D9
    char _unk0x2DA[0x6];
};

struct ChronicleSetsListPanel : ChronicleBaseListPanel
{
};

struct ChronicleUniquesListPanel : ChronicleBaseListPanel
{
};

struct ChronicleRunewordsListPanel : ChronicleBaseListPanel
{
};

struct ChronicleRewardsPanel : OptionsPanel
{
    void* m_uniquesRewardEntry;                                     // 0x1A0
    void* m_setsRewardEntry;                                     // 0x1A8
    void* m_runewordsRewardEntry;                                     // 0x1B0
    void* m_chronData;                                     // 0x1B8
};

struct ChronicleRewardsPanelEntry : FocusableWidget
{
    unsigned char n558;                             // 0x558
    char _unk0x559[0x7];
    void* p560;                                     // 0x560
    void* m_progressBar;                            // 0x568
    void* m_completionText;                         // 0x570
    void* m_rewardSpriteSlot;                       // 0x578
    void* m_rewardAnimation;                        // 0x580
    void* m_skillSelectedCheckbox;                  // 0x588
    WidgetString m_tooltipTitle;                    // 0x590
    WidgetString m_tooltipItemType;                 // 0x5B8
    WidgetString m_tooltipDescription;              // 0x5E0
    unsigned char n608;                             // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                             // 0x930
    char _unk0x931[0x27];
};

struct ChronicleItemListItem : ListItemWidget
{
    unsigned char n830;                             // 0x830
    char _unk0x831[0x7];
    void* m_activeItemBgImage;                      // 0x838
    void* p840;                                     // 0x840
    void* p848;                                     // 0x848
    void* p850;                                     // 0x850
    void* p858;                                     // 0x858
    void* p860;                                     // 0x860
    void* p868;                                     // 0x868
    void* p870;                                     // 0x870
    void* p878;                                     // 0x878
    void* p880;                                     // 0x880
    void* p888;                                     // 0x888
    void* m_expandItemToggle;                       // 0x890
    IntRectMargin m_childFocusIndicatorPadding;     // 0x898
    IntRectMargin m_standaloneFocusIndicatorPadding;// 0x8A8
    int n8B8;                                       // 0x8B8
    char _unk0x8BC[0x4];
};

struct ChronicleCategoryListItem : ListItemWidget
{
    void* p830;                                     // 0x830
    void* p838;                                     // 0x838
    void* p840;                                     // 0x840
    void* p848;                                     // 0x848
    void* p850;                                     // 0x850
    void* p858;                                     // 0x858
    void* p860;                                     // 0x860
    int n868;                                       // 0x868
    char _unk0x86C[0x4];
    unsigned char n870;                             // 0x870
    char _unk0x871[0x17];
};

struct SoundOptionsPanel : OptionsPanel
{
};

struct VideoOptionsPanel : OptionsPanel
{
    void* p1A0;                                     // 0x1A0
    Color m_vramUsageBarTintColor;                  // 0x1A8
    Color m_vramUsageBarDefaultTintColor;           // 0x1B8
    IntPoint m_vramUsageBarOffset;                  // 0x1C8
    unsigned char n1D0;                             // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                             // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                             // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                             // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                             // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                             // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                             // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                             // 0x280
    char _unk0x281[0x17];
};

struct GameplayOptionsPanel : OptionsPanel
{
};

struct OnlineGameOptionsPanel : OptionsPanel
{
};

struct HelpPanel : Panel
{
    unsigned int m_childFormatsCount;               // 0x168
    unsigned int m_childFormats640Count;            // 0x16C
    HelpPanelChildFormat m_childFormats[70];        // 0x170
    HelpPanelChildFormat m_childFormats640[70];     // 0x2F60
    unsigned int m_childFormatsXboxCount;           // 0x5D50
    unsigned int m_childFormatsXboxSeriesXCount;    // 0x5D54
    unsigned int m_childFormatsDualshock4Count;     // 0x5D58
    unsigned int m_childFormatsDualsenseCount;      // 0x5D5C
    unsigned int m_childFormatsSwitchFullkeyCount;  // 0x5D60
    unsigned int m_childFormatsSwitchDualJoyConCount;// 0x5D64
    unsigned int m_childFormatsSwitchSingleJoyConCount;// 0x5D68
    unsigned int m_childFormatsSwitchHandheldCount; // 0x5D6C
    HelpPanelChildFormat m_childFormatsXbox[70];    // 0x5D70
    HelpPanelChildFormat m_childFormatsXboxSeriesX[70];// 0x8B60
    HelpPanelChildFormat m_childFormatsDualshock4[70];// 0xB950
    HelpPanelChildFormat m_childFormatsDualsense[70];// 0xE740
    HelpPanelChildFormat m_childFormatsSwitchFullkey[70];// 0x11530
    HelpPanelChildFormat m_childFormatsSwitchDualJoyCon[70];// 0x14320
    HelpPanelChildFormat m_childFormatsSwitchSingleJoyCon[70];// 0x17110
    HelpPanelChildFormat m_childFormatsSwitchHandheld[70];// 0x19F00
    unsigned char n1CCF0;                           // 0x1CCF0
    unsigned char n1CCF1;                           // 0x1CCF1
    char _unk0x1CCF2[0x6];
    WidgetString m_controllerXboxFilename;          // 0x1CCF8
    WidgetString m_controllerXboxSeriesXFilename;   // 0x1CD20
    WidgetString m_controllerDualshock4Filename;    // 0x1CD48
    WidgetString m_controllerDualsenseFilename;     // 0x1CD70
    WidgetString m_controllerSwitchFullFilename;    // 0x1CD98
    WidgetString m_controllerSwitchDualFilename;    // 0x1CDC0
    WidgetString m_controllerSwitchSingleFilename;  // 0x1CDE8
    WidgetString m_controllerSwitchHandheldFilename;// 0x1CE10
    WidgetString m_controllerXboxString;            // 0x1CE38
    WidgetString m_controllerXboxSeriesXString;     // 0x1CE60
    WidgetString m_controllerDualshock4String;      // 0x1CE88
    WidgetString m_controllerDualsenseString;       // 0x1CEB0
    WidgetString m_controllerSwitchFullString;      // 0x1CED8
    WidgetString m_controllerSwitchDualString;      // 0x1CF00
    WidgetString m_controllerSwitchSingleString;    // 0x1CF28
    WidgetString m_controllerSwitchHandheldString;  // 0x1CF50
};

struct HelpButtonPanel : Panel
{
    IntPoint m_skillUpActiveHelpPanelPosition;      // 0x168
    IntPoint m_resolution640x480HelpPanelPosition;  // 0x170
    int n178;                                       // 0x178
    int n17C;                                       // 0x17C
};

struct PausePanel : OptionsPanel
{
    IntPoint m_onlineLogoWidgetPosition;            // 0x1A0
    void* p1A8;                                     // 0x1A8
    void* p1B0;                                     // 0x1B0
};

struct LootFilterRuleSummaryListItem : ListItemWidget
{
    void* m_enabledToggle;                          // 0x830
    void* m_ruleTypeText;                           // 0x838
    void* m_ruleNameText;                           // 0x840
    void* m_moveRuleUpButton;                       // 0x848
    void* m_moveRuleDownButton;                     // 0x850
    void* m_ruleOptionsButton;                      // 0x858
    unsigned char n860;                             // 0x860
    char _unk0x861[0x17];

    void sub_0000000143F14460(unsigned char);   // 0x0000000143F14460
};

struct LootFilterProfilePanel : Panel
{
    unsigned char n168;                             // 0x168
    char _unk0x169[0xF];
    void* m_profileDropdownWidget;                  // 0x178
    void* m_profileOptionsButton;                   // 0x180
    void* m_noRulesTextWidget;                      // 0x188
    void* m_rulesList;                              // 0x190
    void* m_ruleButtonContainer;                    // 0x198
    void* m_ruleListContainer;                      // 0x1A0
    void* m_newProfileButton;                       // 0x1A8
    void* m_importProfileButton;                    // 0x1B0
    void* m_newRuleButton;                          // 0x1B8
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x1F];

    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
    void sub_0000000143F16520();   // 0x0000000143F16520
    void sub_0000000143F16B60(unsigned char, unsigned char);   // 0x0000000143F16B60
    void sub_0000000143F16E80(void*);   // 0x0000000143F16E80
};

struct LootFilterTriStateCheckbox : ThreeStateButtonWidget
{
    short nCD0;                                     // 0xCD0
    char _unk0xCD2[0x6];
};

struct LootFilterRuleDetailsListItem : ListItemWidget
{
    void* m_parentCatContainer;                     // 0x830
    void* m_subCatContainer;                        // 0x838
    void* m_itemContainer;                          // 0x840
    void* m_activeContainer;                        // 0x848
    void* p850;                                     // 0x850
    void* p858;                                     // 0x858
    void* p860;                                     // 0x860
    void* p868;                                     // 0x868
    float m_checkedTransparency;                    // 0x870
    float m_uncheckedTransparency;                  // 0x874

    void sub_0000000143F1FD80(unsigned char);   // 0x0000000143F1FD80
};

struct RuleDetailsListItemContainer : ListItemWidget
{
    WidgetString m_topWidgetName;                   // 0x830
    WidgetString m_bottomWidgetName;                // 0x858
    void* p880;                                     // 0x880
    void* p888;                                     // 0x888
};

struct LootFilterRuleDetailsRecyclingList : RecyclingListWidget
{
    void* m_viewModel;                              // 0x300
    RuleDetailListType m_listType;                  // 0x308
    int m_horizontalItemPadding;                    // 0x30C
    int m_numItemColumns;                           // 0x310
    int m_parentCategoryOffset;                     // 0x314
    int m_subCategoryOffset;                        // 0x318
    int m_itemOffset;                               // 0x31C
    void* m_topScrollViewItems;                     // 0x320
    unsigned char n328;                             // 0x328
    char _unk0x329[0xF];

    void sub_0000000143F21090();   // 0x0000000143F21090
    void sub_0000000143F21A50(void*, unsigned int);   // 0x0000000143F21A50
    void* sub_0000000143F21B00(void*, unsigned int);   // 0x0000000143F21B00
    D2WidgetRectStrc GetEntryRect(int nEntry);   // 0x0000000143F21B00
    // iblis: differs hands the rectangle back by value
};

struct LootFilterItemPanel : Panel
{
    void* m_parent;                                 // 0x168
    void* m_viewModel;                              // 0x170
    void* m_itemsList;                              // 0x178
    unsigned char n180;                             // 0x180
    char _unk0x181[0x7];

    void sub_0000000143F26560();   // 0x0000000143F26560
};

struct LootFilterEquipmentPanel : LootFilterItemPanel
{
    unsigned char n188;                             // 0x188
    char _unk0x189[0x27];
    void* m_ethSocketedChbx;                        // 0x1B0
    unsigned char n1B8;                             // 0x1B8
    char _unk0x1B9[0x27];
};

struct LootFilterMiscItemPanel : LootFilterItemPanel
{
    void* m_goldToggle;                             // 0x188
    void* m_goldSlider;                             // 0x190
    void* m_sliderText;                             // 0x198
    void* m_goldDescriptionTxt;                     // 0x1A0
    void* m_goldSliderWrapper;                      // 0x1A8
    int n1B0;                                       // 0x1B0
    char _unk0x1B4[0x4];

    void sub_0000000143F2BB80();   // 0x0000000143F2BB80
    void sub_0000000143F2C360();   // 0x0000000143F2C360
    void sub_0000000143F2C460();   // 0x0000000143F2C460
};

struct LootFilterRuleDetailsPanel : Panel
{
    unsigned char m_viewModel;                      // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                             // 0x170
    char _unk0x171[0x7];
    WidgetString m_uberMatOrderOverride[15];        // 0x178
    void* m_showRuleTypeBtn;                        // 0x3D0
    void* m_hideRuleTypeBtn;                        // 0x3D8
    void* m_itemListTabs;                           // 0x3E0
    void* m_ruleNameTextBox;                        // 0x3E8
    void* m_backButton;                             // 0x3F0
    unsigned char n3F8;                             // 0x3F8
    char _unk0x3F9[0x3];
    int n3FC;                                       // 0x3FC
};

struct LootFilterOptionsPanel : Panel
{
    unsigned char n168;                             // 0x168
    char _unk0x169[0x3];
    int n16C;                                       // 0x16C
};

struct LootFilterBaseModal : Modal
{
    void* m_parent;                                 // 0x2A0
    void* m_viewModel;                                     // 0x2A8
};

struct LootFilterNewProfileModal : LootFilterBaseModal
{
    void* m_profileDropdownWidget;                                     // 0x2B0
    void* m_profileNameTextBox;                                     // 0x2B8
    void* m_confirmButton;                          // 0x2C0

    void sub_0000000143F392E0();   // 0x0000000143F392E0
    void sub_0000000143F39A30();   // 0x0000000143F39A30
};

struct LootFilterRenameProfileModal : LootFilterBaseModal
{
    void* p2B0;                                     // 0x2B0
    void* m_profileNameTextBox;                                     // 0x2B8
    void* p2C0;                                     // 0x2C0
    unsigned char n2C8;                             // 0x2C8
    char _unk0x2C9[0x27];
};

struct LootFilterDeleteProfileModal : LootFilterBaseModal
{
    void* m_labelTextBox;                                     // 0x2B0
    unsigned char n2B8;                             // 0x2B8
    char _unk0x2B9[0x27];

    void sub_0000000143F3B080();   // 0x0000000143F3B080
    void sub_0000000143F3B450();   // 0x0000000143F3B450
};

struct LootFilterImportProfileModal : LootFilterBaseModal
{
    unsigned char n2B0;                             // 0x2B0
    char _unk0x2B1[0x27];
    void* m_profileCodeTextBox;                     // 0x2D8
    void* m_confirmButton;                          // 0x2E0

    void sub_0000000143F3B980();   // 0x0000000143F3B980
    void sub_0000000143F3BCB0();   // 0x0000000143F3BCB0
};

struct LootFilterExportProfileModal : LootFilterBaseModal
{
    unsigned char n2B0;                             // 0x2B0
    char _unk0x2B1[0x27];
    void* m_profileCodeTextBox;                     // 0x2D8

    void sub_0000000143F3C720();   // 0x0000000143F3C720
};

struct LootFilterRenameRuleModal : LootFilterBaseModal
{
    void* p2B0;                                     // 0x2B0
    void* m_ruleNameTextBox;                                     // 0x2B8
    void* p2C0;                                     // 0x2C0
    void* p2C8;                                     // 0x2C8
};

struct LootFilterCopyRuleModal : LootFilterBaseModal
{
    void* m_labelTextBox;                                     // 0x2B0
    void* m_profileDropdownWidget;                                     // 0x2B8
    void* p2C0;                                     // 0x2C0
    void* p2C8;                                     // 0x2C8

    void sub_0000000143F3E4B0();   // 0x0000000143F3E4B0
};

struct LootFilterDeleteRuleModal : LootFilterBaseModal
{
    void* m_labelTextBox;                                     // 0x2B0
    void* p2B8;                                     // 0x2B8

    void sub_0000000143F3F3C0();   // 0x0000000143F3F3C0
};

struct CalibrationPanel : OptionsPanel
{
    WidgetString m_parentOptionsPanelName;          // 0x1A0
    IntPoint m_saveAndClosePosition;                // 0x1C8
    IntPoint m_continuePosition;                    // 0x1D0
    unsigned char n1D8;                             // 0x1D8
    char _unk0x1D9[0x7];
};

struct GammaCalibrationPanel : CalibrationPanel
{
    int n1E0;                                       // 0x1E0
    char _unk0x1E4[0x4];
};

struct ScreenSpaceCalibrationPanel : CalibrationPanel
{
    float f1E0;                                     // 0x1E0
    float m_minScreenPercent;                       // 0x1E4
    float m_maxScreenPercent;                       // 0x1E8
    float m_percentStepAmount;                      // 0x1EC
    int n1F0;                                       // 0x1F0
    char _unk0x1F4[0x4];
};

struct ColorBlindCalibrationPanel : CalibrationPanel
{
    int n1E0;                                       // 0x1E0
    int n1E4;                                       // 0x1E4
};

struct HDRCalibrationPanel : CalibrationPanel
{
    int n1E0;                                       // 0x1E0
    int n1E4;                                       // 0x1E4
    int n1E8;                                       // 0x1E8
    char _unk0x1EC[0x4];
};

struct SkillsTreePanel : Panel
{
    int m_skillRow[6];                              // 0x168
    int m_skillColumn[3];                           // 0x180
    char _unk0x18C[0x4];
    WidgetString m_skillButtonFile[8];              // 0x190
    WidgetString m_skillBackgroundFile[8];          // 0x2D0
    WidgetString m_textTab0[8];                     // 0x410
    WidgetString m_textTab1[8];                     // 0x550
    WidgetString m_textTab2[8];                     // 0x690
    D2WinFontColor m_lockedColor;                   // 0x7D0
    D2WinFontColor m_grantedColor;                  // 0x7E0
    Color m_disabledButtonTint;                     // 0x7F0
    Color m_hoverButtonTint;                        // 0x800
    Color m_grantedButtonTint;                      // 0x810
    D2WinFontColor m_activeTabFontColor;            // 0x820
    D2WinFontColor m_inactiveTabFontColor;          // 0x830
    D2WinFontColor m_skillChoicesRemainingActiveFontColor;// 0x840
    D2WinFontColor m_skillChoicesRemainingInactiveFontColor;// 0x850
    int m_cancelPositionX[3];                       // 0x860
    int m_cancelPositionCode[8];                    // 0x86C
    IntPoint m_skillButtonPadding;                  // 0x88C
    char _unk0x894[0x4];
    WidgetString m_focusIndicatorFilename;          // 0x898
    IntPoint m_focusIndicatorOffset;                // 0x8C0
    IntRectMargin m_focusIndicatorPadding;          // 0x8C8
    int n8D8;                                       // 0x8D8
    int n8DC;                                       // 0x8DC
    int n8E0;                                       // 0x8E0
    int n8E4;                                       // 0x8E4
    int n8E8;                                       // 0x8E8
    int n8EC;                                       // 0x8EC
    int n8F0;                                       // 0x8F0
    int n8F4;                                       // 0x8F4
    void* p8F8;                                     // 0x8F8
    unsigned char n900;                             // 0x900
    char _unk0x901[0x7];

    void Draw() const;   // 0x0000000143F44670
};

struct SDHeadsUpPanel : Panel
{
    WidgetString m_background640;                   // 0x168
    int m_background640Offsets[10];                 // 0x190
    unsigned int m_background640OffsetsCount;       // 0x1B8
    char _unk0x1BC[0x4];
    WidgetString m_background800;                   // 0x1C0
    int m_background800Offsets[10];                 // 0x1E8
    unsigned int m_background800OffsetsCount;       // 0x210
    Color m_solidFillColor;                         // 0x214
    int m_solidFillHeight;                          // 0x224
    IntPoint m_statUpFloatingPos;                   // 0x228
    IntPoint m_skillUpFloatingPos;                  // 0x230
    IntPoint m_questAlert800Offset;                 // 0x238
    unsigned char n240;                             // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                             // 0x248
    char _unk0x249[0xF];
    void* p258;                                     // 0x258
    void* p260;                                     // 0x260
    void* p268;                                     // 0x268
    int n270;                                       // 0x270
    int n274;                                       // 0x274
    int n278;                                       // 0x278
    int n27C;                                       // 0x27C

    void Draw() const;   // 0x0000000143F4C430
};

struct AttributeBallWidget : FocusableWidget
{
    AttributeBallType m_attribute;                  // 0x558
    int m_minLiquidHeight;                          // 0x55C
    float m_potionPreviewTransparency;              // 0x560
    float m_maxSmoothingSeconds;                    // 0x564
    float m_jumpSmoothingSeconds;                   // 0x568
    bool m_smoothDecrease;                          // 0x56C
    char _unk0x56D[0x3];
    WidgetString m_textDisplayName;                 // 0x570
    WidgetString m_filename;                        // 0x598
    unsigned char n5C0;                             // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                             // 0x5D0
    char _unk0x5D1[0x47];
    void* m_textDisplayWidget;                      // 0x618
    bcVec4 m_poisonHsvTransform;                    // 0x620
    void* p630;                                     // 0x630
    void* p638;                                     // 0x638
    int n640;                                       // 0x640
    int n644;                                       // 0x644

    void sub_0000000143F4DC30();   // 0x0000000143F4DC30
};

struct StaminaBarWidget : ProgressBarWidget
{
    float m_maxSmoothingSeconds;                    // 0x158
    float m_jumpSmoothingSeconds;                   // 0x15C
    Color m_normalColor;                            // 0x160
    Color m_criticalColor;                          // 0x170
    Color m_boostedColor;                           // 0x180
    unsigned char n190;                             // 0x190
    char _unk0x191[0x47];
    int n1D8;                                       // 0x1D8
    int n1DC;                                       // 0x1DC
    unsigned char n1E0;                             // 0x1E0
    char _unk0x1E1[0x7];
    void* p1E8;                                     // 0x1E8
    char _unk0x1F0[0x8];
};

struct ExpBarWidget : ProgressBarWidget
{
    int n158;                                       // 0x158
    int n15C;                                       // 0x15C
    void* p160;                                     // 0x160
    bool m_isHireling;                              // 0x168
    char _unk0x169[0x7];
};

struct MiniMenuButtonWidget : ButtonWidget
{
    MiniMenuButtonMenu m_menu;                      // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                             // 0xB90
    char _unk0xB91[0x27];
    int nBB8;                                       // 0xBB8
    int nBBC;                                       // 0xBBC
    int nBC0;                                       // 0xBC0
    int m_statusUpdateNormalFrame;                  // 0xBC4
    int m_statusUpdatePressedFrame;                 // 0xBC8
    int m_statusUpdateHoveredFrame;                 // 0xBCC
};

struct MiniMenuQuestAlertButtonWidget : MiniMenuButtonWidget
{
    WidgetString m_tooltipAlert;                    // 0xBD0
    int nBF8;                                       // 0xBF8
    int nBFC;                                       // 0xBFC
    unsigned char nC00;                             // 0xC00
    char _unk0xC01[0x3];
    int nC04;                                       // 0xC04
    int nC08;                                       // 0xC08
    char _unk0xC0C[0x4];
};

struct MiniMenuPanel : Panel
{
    WidgetString m_buttonsFilename;                 // 0x168
    WidgetString m_singleplayerBackgroundFilename;  // 0x190
    WidgetString m_multiplayerBackgroundFilename;   // 0x1B8
    int m_sidewaysOffset;                           // 0x1E0
    int m_spacing;                                  // 0x1E4
    void* m_backgroundWidget;                       // 0x1E8
    unsigned char n1F0;                             // 0x1F0
    char _unk0x1F1[0xF];

    void sub_0000000143F56B80();   // 0x0000000143F56B80
};

struct MiniMenuToggleWidget : ButtonWidget
{
    WidgetString m_closedTooltip;                   // 0xB88
    WidgetString m_openedTooltip;                   // 0xBB0
};

struct RunButtonWidget : ButtonWidget
{
    int m_inactiveNormalFrame;                      // 0xB88
    int m_inactivePressedFrame;                     // 0xB8C
    int m_inactiveHoveredFrame;                     // 0xB90
    int m_activeNormalFrame;                        // 0xB94
    int m_activePressedFrame;                       // 0xB98
    int m_activeHoveredFrame;                       // 0xB9C
};

struct LevelUpButtonWidget : ButtonWidget
{
    LevelUpType m_type[3];                          // 0xB88
    int m_typeCount;                                // 0xB94
    bool m_isFloating;                              // 0xB98
    char _unk0xB99[0x3];
    IntPoint m_leftPanelOffset;                     // 0xB9C
    IntPoint m_leftPanel800BonusOffset;             // 0xBA4
    IntPoint m_rightPanelOffset;                    // 0xBAC
    IntPoint m_rightPanel800BonusOffset;            // 0xBB4
    char _unk0xBBC[0x4];
    WidgetString m_socketFilename;                  // 0xBC0
    IntPoint m_socketOffset;                        // 0xBE8
    WidgetString m_labels[8];                       // 0xBF0
    IntPoint m_tooltipOffset;                       // 0xD30
    IntPoint m_newStatsButtonOverlapOffset;         // 0xD38
    unsigned char nD40;                             // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                                     // 0xD50
    unsigned char nD58;                             // 0xD58
    unsigned char nD59;                             // 0xD59
    unsigned char nD5A;                             // 0xD5A
    char _unk0xD5B[0x1];
    unsigned int m_activeTypesBitfield;                              // 0xD5C
    void* pD60;                                     // 0xD60
    void* pD68;                                     // 0xD68

    void sub_0000000143F58E60();   // 0x0000000143F58E60
};

struct KeyBindingPanel : Panel
{
    ESOUND m_primaryChangedSound;                   // 0x168
    ESOUND m_startBindingKeySound;                  // 0x16C
    ESOUND m_changeBindingSound;                    // 0x170
    ESOUND m_cancelBindingSound;                    // 0x174
    ESOUND m_clearBindingSound;                     // 0x178
    ESOUND m_exitMenuKeySound;                      // 0x17C
    float m_errorMessageSeconds;                    // 0x180
    char _unk0x184[0x4];
    void* m_bindingsList;                           // 0x188
    unsigned char n190;                             // 0x190
    char _unk0x191[0x3];
    int n194;                                       // 0x194
    void* p198;                                     // 0x198
    void* p1A0;                                     // 0x1A0
    unsigned short n1A8;                            // 0x1A8
    unsigned char n1AA;                             // 0x1AA
    char _unk0x1AB[0x5];
};

struct KeyBindingItemWidget : FocusableWidget
{
    D2WinFontColor m_selectedColor;                 // 0x558
    D2WinFontColor m_boundColor;                    // 0x568
    D2WinFontColor m_unboundColor;                  // 0x578
    D2WinFontColor m_allUnboundColor;               // 0x588
    float m_blinkOnSeconds;                         // 0x598
    float m_blinkOffSeconds;                        // 0x59C
    int n5A0;                                       // 0x5A0
    char _unk0x5A4[0x4];
    void* p5A8;                                     // 0x5A8
    void* m_bindingName;                            // 0x5B0
    void* m_primaryKeyName;                         // 0x5B8
    void* m_secondaryKeyName;                       // 0x5C0
};

struct PaladinAuraWidget : SkillSelectButtonWidget
{
};

struct SkillButtonPromptWidget : TextBoxWidget
{
    SKILL_BUTTON m_skillButton;                     // 0x230
    char _unk0x234[0x4];
};

struct SkillSelectPanel : Panel
{
    SkillSelectDisplayGroup m_displayGroups[7];     // 0x168
    unsigned int m_displayGroupsCount;              // 0xC58
    bool m_centerMirrorSkills;                      // 0xC5C
    char _unk0xC5D[0x3];
    int m_centerMirrorGapWidth;                     // 0xC60
    bool m_leftAlignSkills;                         // 0xC64
    char _unk0xC65[0x3];
    IntRectMargin m_titlePadding;                   // 0xC68
    IntPoint m_skillPadding;                        // 0xC78
    int m_forceTrayMargin;                          // 0xC80
    char _unk0xC84[0x4];
    void* m_buttonTemplate;                         // 0xC88
    void* m_selectionTray;                          // 0xC90
    void* pC98;                                     // 0xC98
    blz::vector<Widget*> tCA0;                      // 0xCA0  a button for each skill
    unsigned long long nCB8;                        // 0xCB8  how many of them are in use
    bool m_wrapFocusHorizontal;                     // 0xCC0
    bool m_wrapFocusVertical;                       // 0xCC1
    char _unk0xCC2[0x6];
};

struct ButtonBindingModal : Modal
{
};

struct QuestLogPanel : Panel
{
    int n168;                                       // 0x168
    int m_gridColumnPositions[3];                   // 0x16C
    int m_gridRowPositions[2];                      // 0x178
    unsigned char n180;                             // 0x180
    char _unk0x181[0xEF];
    unsigned char n270;                             // 0x270
    char _unk0x271[0x767];
};

struct QuestLogSpeechPanel : Modal
{
    unsigned char n2A0;                             // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                                     // 0x2A8
    void* p2B0;                                     // 0x2B0
};

struct QuestLogButtonWidget : ButtonWidget
{
    IntPoint m_gridPosition;                        // 0xB88
    int m_ticksPerFrame;                            // 0xB90
    int nB94;                                       // 0xB94
    int nB98;                                       // 0xB98
    int nB9C;                                       // 0xB9C
    int nBA0;                                       // 0xBA0
    int nBA4;                                       // 0xBA4
    int nBA8;                                       // 0xBA8
    int nBAC;                                       // 0xBAC
    unsigned char nBB0;                             // 0xBB0
    char _unk0xBB1[0x3];
    int nBB4;                                       // 0xBB4
    int nBB8;                                       // 0xBB8
    char _unk0xBBC[0x4];
    void* pBC0;                                     // 0xBC0
};

struct DurabilityWidget : Widget
{
    DurabilityUrgency m_requiredDamageLevel;        // 0x88
    float m_lowDamageFraction;                      // 0x8C
    float m_mediumDamageFraction;                   // 0x90
    float m_highDamageFraction;                     // 0x94
    float m_damagedAlpha;                           // 0x98
    float m_undamagedAlpha;                         // 0x9C
    float m_unwornAlpha;                            // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                              // 0xA8
    char _unk0xA9[0xF];
    int nB8[7];                                     // 0xB8
    int nD4;                                        // 0xD4
    int nD8;                                        // 0xD8
    char _unk0xDC[0x4];
};

struct QuantityWidget : Widget
{
    int m_spaceBetween;                             // 0x88
    QuantityWarningAmounts m_amountsArrowsBolts;    // 0x8C
    QuantityWarningAmounts m_amountsJavelins;       // 0x98
    QuantityWarningAmounts m_amountsPotions;        // 0xA4
    QuantityWarningAmounts m_amountsThrowingKnives; // 0xB0
    QuantityWarningAmounts m_amountsThrowingAxes;   // 0xBC
    unsigned char nC8;                              // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                              // 0xD8
    char _unk0xD9[0x17];
};

struct AutoMapPanel : Panel
{
    WidgetString m_tilesDefaultFilename[16];        // 0x168
    unsigned int m_tilesDefaultFilenameCount;       // 0x3E8
    char _unk0x3EC[0x4];
    WidgetString m_miniTilesDefaultFilename[16];    // 0x3F0
    unsigned int m_miniTilesDefaultFilenameCount;   // 0x670
    char _unk0x674[0x4];
    WidgetString m_tilesAct2TownFilename[16];       // 0x678
    unsigned int m_tilesAct2TownFilenameCount;      // 0x8F8
    char _unk0x8FC[0x4];
    WidgetString m_miniTilesAct2TownFilename[16];   // 0x900
    unsigned int m_miniTilesAct2TownFilenameCount;  // 0xB80
    char _unk0xB84[0x4];
    WidgetString m_tilesAct4TownFilename[16];       // 0xB88
    unsigned int m_tilesAct4TownFilenameCount;      // 0xE08
    char _unk0xE0C[0x4];
    WidgetString m_miniTilesAct4TownFilename[16];   // 0xE10
    unsigned int m_miniTilesAct4TownFilenameCount;  // 0x1090
    char _unk0x1094[0x4];
    WidgetString m_tilesAct5TownFilename[16];       // 0x1098
    unsigned int m_tilesAct5TownFilenameCount;      // 0x1318
    char _unk0x131C[0x4];
    WidgetString m_miniTilesAct5TownFilename[16];   // 0x1320
    unsigned int m_miniTilesAct5TownFilenameCount;  // 0x15A0
    char _unk0x15A4[0x4];
    float m_tileScale;                              // 0x15A8
    float m_miniTileScale;                          // 0x15AC
    float m_miniScreenSizeFraction;                 // 0x15B0
    float m_maxOpacity;                             // 0x15B4
    float m_highOpacity;                            // 0x15B8
    float m_lowOpacity;                             // 0x15BC
    float m_minOpacity;                             // 0x15C0
    IntPoint m_miniOffsetLeft;                      // 0x15C4
    IntPoint m_miniOffsetRight;                     // 0x15CC
    EFONTTYPE m_unitLabelFont;                      // 0x15D4
    int m_unitLabelOffset;                          // 0x15D8
    float m_unitLabelBackgroundOpacity;             // 0x15DC
    bool b15E0;                                     // 0x15E0
    char _unk0x15E1[0x7];

    void Draw() const;   // 0x0000000143F74D00
};

struct LevelNamePanel : Panel
{
    float m_displaySeconds;                         // 0x168
    float m_desecratedDisplaySeconds;               // 0x16C
    WidgetString m_denOfEvilQuestHack;              // 0x170
    void* m_textWidget;                             // 0x198
    void* m_desecratedTextWidget;                   // 0x1A0
    void* p1A8;                                     // 0x1A8
};

struct CharacterStatsPanel : Panel
{
    D2WinFontColor m_defaultTextColor;              // 0x168
    D2WinFontColor m_statPointsRemainingActiveFontColor;// 0x178
    D2WinFontColor m_statPointsRemainingInactiveFontColor;// 0x188
    unsigned char n198;                             // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                             // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                             // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                             // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                             // 0x248
    char _unk0x249[0x7];

    void Draw() const;   // 0x0000000143F77DE0
};

struct AdvancedStatsPanel : Panel
{
    void* p168;                                     // 0x168
    void* p170;                                     // 0x170
    unsigned char n178;                             // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                             // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                             // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x17];
    int m_textPadding;                              // 0x1D8
    char _unk0x1DC[0x4];
};

struct CharacterStatLevelUpButtonWidget : ButtonWidget
{
    int m_statsIndex;                               // 0xB88
    char _unk0xB8C[0x4];
};

struct HirelingSkillIconWidget : FocusableWidget
{
    unsigned char n558;                             // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                             // 0x698
    char _unk0x699[0x27];
    unsigned char n6C0;                             // 0x6C0
    char _unk0x6C1[0x9F];
    int n760;                                       // 0x760
    char _unk0x764[0x1B4];
    unsigned char n918;                             // 0x918
    char _unk0x919[0xF];
    unsigned char n928;                             // 0x928
    char _unk0x929[0xF];
    WidgetString m_skillIconFilename;               // 0x938
    int n960;                                       // 0x960
    int n964;                                       // 0x964
    int n968;                                       // 0x968
    int n96C;                                       // 0x96C
};

struct HirelingInventoryPanel : Panel
{
    WidgetString m_slotBackgroundFilename;          // 0x168
    HirelingSlotBackgroundOverride m_slotBackgroundOverrides[20];// 0x190
    unsigned int m_slotBackgroundOverridesCount;    // 0x280
    char _unk0x284[0x4];
    unsigned char n288;                             // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                             // 0x2B0
    char _unk0x2B1[0xF];

    void Draw() const;   // 0x0000000143F83E70
};

struct DropGoldModal : ConfirmationModal
{
    int n508;                                       // 0x508
    int m_maxGold;                                  // 0x50C
    void* m_numericInputBox;                        // 0x510

    void sub_0000000143F88900();   // 0x0000000143F88900
};

struct ScrollSpeechPanel : Panel
{
    void* m_scrollSpeechWidget;                                     // 0x168
    void* p170;                                     // 0x170
    int m_scrollStartOffset;                        // 0x178
    unsigned char n17C;                             // 0x17C
    unsigned char n17D;                             // 0x17D
    char _unk0x17E[0x2];
    int n180;                                       // 0x180
    char _unk0x184[0x4];

    void Draw() const;   // 0x0000000143F8B790
};

struct HireMenuPanel : Panel
{
    void* p168;                                     // 0x168
    int n170;                                       // 0x170
    char _unk0x174[0x4];

    void Draw() const;   // 0x0000000143F8D600
};

struct ChronicleRecyclingListWidget : RecyclingListWidget
{
    void* p300;                                     // 0x300
    int n308;                                       // 0x308
    char _unk0x30C[0x4];
};

struct FocusableListContainerWidget : FocusableWidget
{
};

struct HUDMessagePanel : Panel
{
    void* m_globalMessagesContainer;                // 0x168
    void* p170;                                     // 0x170
    void* p178;                                     // 0x178
    int n180;                                       // 0x180
    int n184;                                       // 0x184
    int n188;                                       // 0x188
    int n18C;                                       // 0x18C
    int m_horizontalPadding;                        // 0x190
    char _unk0x194[0x4];
};

struct MessageLogPanel : Panel
{
    void* m_messageBox;                             // 0x168
};

struct ShowItemsPanel : Panel
{
    void* p168;                                     // 0x168
    void* p170;                                     // 0x170
    int m_showDurationMilliseconds;                 // 0x178
    char _unk0x17C[0x4];

    void Draw() const;   // 0x0000000143F924D0
};

struct EndScreenPanel : Panel
{
};

struct EndGameTimerPanel : Panel
{
    void* p168;                                     // 0x168
    int m_diabloDeathAnimTimerDelay;                // 0x170
    char _unk0x174[0x4];
    unsigned char n178;                             // 0x178
    char _unk0x179[0x27];
};

struct HUDPanelHD : Panel
{
    void* p168;                                     // 0x168
    void* p170;                                     // 0x170
    void* p178;                                     // 0x178
    void* p180;                                     // 0x180
    int n188;                                       // 0x188
    int m_skillsOnRow;                              // 0x18C
    long long n190[1];                              // 0x190
    char _unk0x198[0x78];
};

struct ControllerReconnectPanel : Modal
{
};

struct ControllerCursorBoundsWidget : Widget
{
    char _unk0x88[0x10];
};

struct DamageIndicatorWidget : RectangleWidget
{
    unsigned char nB0;                              // 0xB0
    char _unk0xB1[0xF];
    Color m_baseColor;                              // 0xC0
    Color m_damageColor;                            // 0xD0
    float m_animationLengthSeconds;                 // 0xE0
    int nE4;                                        // 0xE4
    int nE8;                                        // 0xE8
    unsigned char nEC;                              // 0xEC
    char _unk0xED[0x3];
};

struct LobbyBackgroundPanel : Panel
{
    WidgetString m_lobbyTabs[3];                    // 0x168
    PlayerClassScale m_playerClassScale[8];         // 0x1E0
    unsigned int m_playerClassScaleCount;           // 0x220
    char _unk0x224[0x4];
    int m_defaultTab;                               // 0x228
    IntRect m_leftRect;                             // 0x22C
    IntRect m_leftRectNarrow;                       // 0x23C
    IntRect m_rightRect;                            // 0x24C
    IntRect m_rightRectNarrow;                      // 0x25C
    IntRect m_rightSubpanelRect;                    // 0x26C
    IntRect m_rightSubpanelRectNarrow;              // 0x27C
    IntPoint m_tutorialRects[8];                    // 0x28C
    IntPoint m_tutorialNarrowRects[8];              // 0x2CC
    unsigned int m_tutorialRectsCount;              // 0x30C
    unsigned int m_tutorialNarrowRectsCount;        // 0x310
    D2WinFontColor m_hardcoreCharacterNameColor;    // 0x314
    char _unk0x324[0x10];
    float m_deadCharacterTransparency;              // 0x334
    Color m_deadCharacterTint;                      // 0x338
    char _unk0x348[0x69B8];
};

struct ConsoleLobbyPanel : Panel
{
    int m_defaultTab;                               // 0x168
    char _unk0x16C[0x4];
    WidgetString m_lobbyTabs[3];                    // 0x170
};

struct LadderPanel : Panel
{
    int m_numLadderEntriesPerPage;                  // 0x168
    char _unk0x16C[0x254];
    D2WinFontColor m_defaultCharacterNameColor;     // 0x3C0
    D2WinFontColor m_deceasedCharacterNameColor;    // 0x3D0
    char _unk0x3E0[0x8];
};

struct LogoMenuPanel : Panel
{
    char _unk0x168[0x28];
};

struct TitleScreenHDPanel : Panel
{
    char _unk0x168[0x40];
};

struct KoreaComplianceSplashPanel : Panel
{
};

struct UKComplianceModal : Modal
{
};

struct TCPIPPanel : Panel
{
};

struct JoinGameModal : Modal
{
    char _unk0x2A0[0x28];
};

struct CharacterDifficultyModal : Modal
{
};

struct DeleteCharacterModal : ConfirmationModal
{
    char _unk0x508[0x20];
};

struct CinematicsModal : Modal
{
    char _unk0x2A0[0x140];
};

struct CreditsModal : Modal
{
};

struct CreditsWidget : Widget
{
    WidgetString m_filename;                        // 0x88
    int m_titleLineHeight;                          // 0xB0
    int m_normalLineHeight;                         // 0xB4
    int m_endOfnormalLinesHeight;                   // 0xB8
    int m_blankLineHeight;                          // 0xBC
    float m_currentScroll;                          // 0xC0
    float m_normalScrollPerSecond;                  // 0xC4
    float m_fastScrollPerSecond;                    // 0xC8
    float m_maxScrollPerSecond;                     // 0xCC
    float m_accelerationPercentPerSecond;           // 0xD0
    char _unk0xD4[0x4];
    WidgetMessage m_onFinishMessage;                // 0xD8
    char _unk0x1F8[0x98];
};

struct EULAModal : Modal
{
    char _unk0x2A0[0x10];
    D2WinFontStyle m_fontStyle;                     // 0x2B0
    int m_maxHeaderFontSize;                        // 0x350
    char _unk0x354[0xAC];
};

struct AccountLinkingModal : Modal
{
};

struct GameQueuePanel : Panel
{
    char _unk0x168[0x10];
};

struct CharacterCreatePanel : Panel
{
    char _unk0x168[0xA0];
    IntPoint m_offlineHardcorePosition;             // 0x208
    WidgetString m_barbarianNames[30];              // 0x210
    unsigned int m_barbarianNamesCount;             // 0x6C0
    char _unk0x6C4[0x4];
    WidgetString m_amazonNames[30];                 // 0x6C8
    unsigned int m_amazonNamesCount;                // 0xB78
    char _unk0xB7C[0x4];
    WidgetString m_sorceressNames[30];              // 0xB80
    unsigned int m_sorceressNamesCount;             // 0x1030
    char _unk0x1034[0x4];
    WidgetString m_paladinNames[30];                // 0x1038
    unsigned int m_paladinNamesCount;               // 0x14E8
    char _unk0x14EC[0x4];
    WidgetString m_necromancerNames[30];            // 0x14F0
    unsigned int m_necromancerNamesCount;           // 0x19A0
    char _unk0x19A4[0x4];
    WidgetString m_assassinNames[30];               // 0x19A8
    unsigned int m_assassinNamesCount;              // 0x1E58
    char _unk0x1E5C[0x4];
    WidgetString m_druidNames[30];                  // 0x1E60
    unsigned int m_druidNamesCount;                 // 0x2310
    char _unk0x2314[0x4];
    WidgetString m_warlockNames[30];                // 0x2318
    unsigned int m_warlockNamesCount;               // 0x27C8
    char _unk0x27CC[0x4];
    WidgetString m_gameVersionNames[4];             // 0x27D0
};

struct CharacterCreateWidget : FocusableWidget
{
    char _unk0x558[0x8];
    CharacterCreateStateAnimations m_stateAnimations;// 0x560
    char _unk0x718[0x10];
};

struct CharacterCreateContainerWidget : Widget
{
};

struct CharacterOptionsPanel : Panel
{
    D2WinFontColor m_inactiveDescriptionFontColor;  // 0x168
    D2WinFontColor m_activeDescriptionFontColor;    // 0x178
    char _unk0x188[0xE0];
};

struct CharacterCreateNamePanel : Panel
{
    char _unk0x168[0x8];
};

struct LobbyChatPanel : Panel
{
    char _unk0x168[0x20];
};

struct CreateGamePanel : Panel
{
    char _unk0x168[0x88];
};

struct JoinGamePanel : Panel
{
    char _unk0x168[0x48];
    WidgetString m_difficultyLabels[3];             // 0x1B0
    char _unk0x228[0x10];
    int m_pingBucket[5];                            // 0x238
    unsigned int m_pingBucketCount;                 // 0x24C
    WidgetString m_pingTooltips[5];                 // 0x250
    unsigned int m_pingTooltipsCount;               // 0x318
    char _unk0x31C[0x184];
};

struct Camera3DWidget : Widget
{
    float m_yawDegrees;                             // 0x88
    float m_pitchDegrees;                           // 0x8C
    float m_fovDegrees;                             // 0x90
    bcVec3 m_position;                              // 0x94
    bool m_isCaptureCamera;                         // 0xA0
    char _unk0xA1[0x7];
    WidgetMessage m_activateOnMessage;              // 0xA8
    bool m_activateOnOpened;                        // 0x1C8
    bool m_overrideFrustumBoundsOnActivate;         // 0x1C9
    char _unk0x1CA[0x2];
    bcVec3 m_frustumBoundsMin;                      // 0x1CC
    bcVec3 m_frustumBoundsMax;                      // 0x1D8
    bcVec3 m_captureOffset;                         // 0x1E4
    bcVec3 m_playerBoundsMin;                       // 0x1F0
    bcVec3 m_playerBoundsMax;                       // 0x1FC
    bool m_enableOutdoorShadow;                     // 0x208
    char _unk0x209[0x7];
    WidgetString m_visDataPath;                     // 0x210
    WidgetString m_iblDataPath;                     // 0x238
    bool m_activateAlways;                          // 0x260
    bool m_overrideFrustumBoundsAlways;             // 0x261
    char _unk0x262[0x16E];
};

struct PlayerMoverWidget : Widget
{
    float m_yawDegrees;                             // 0x88
    bcVec3 m_position;                              // 0x8C
    WidgetMessage m_activateOnMessage;              // 0x98
    bool m_moveAlways;                              // 0x1B8
    char _unk0x1B9[0xF];
};

struct HDCharacterSelectorWidget : FocusableWidget
{
    PlayerLoaderWidget m_player;                    // 0x558
    float m_focusedHighlight;                       // 0x13F8
    char _unk0x13FC[0xC];
};

struct RenameCharacterModal : Modal
{
    char _unk0x2A0[0x10];
};

struct OnlinePlayModeModal : Modal
{
};

static_assert(sizeof(LoadScreenPanel) == 0x1D0);
static_assert(sizeof(ProgressionVideoHelperWidget) == 0x90);
static_assert(sizeof(ImbueItemsPanel) == 0x168);
static_assert(sizeof(HireablesPanel) == 0x1E8);
static_assert(sizeof(WaypointsPanel) == 0x1E0);
static_assert(sizeof(ControllerOverlayPanel) == 0x498);
static_assert(sizeof(MonsterHealthPanel) == 0x170);
static_assert(sizeof(YouDiedModal) == 0x2A0);
static_assert(sizeof(BeltWidget) == 0x6B0);
static_assert(sizeof(PlayerInventoryPanel) == 0x198);
static_assert(sizeof(SkillSelectButtonWidget) == 0xDA0);
static_assert(sizeof(BankPanel) == 0x2B0);
static_assert(sizeof(VendorPanel) == 0x1C0);
static_assert(sizeof(ScrollOfInifussPanel) == 0x1E8);
static_assert(sizeof(NotificationPanel) == 0x2D0);
static_assert(sizeof(UISwitcherPanel) == 0x1D0);
static_assert(sizeof(InventoryItemWidget) == 0x5D8);
static_assert(sizeof(ImbueSocketWidget) == 0x5D8);
static_assert(sizeof(HealthBarWidget) == 0x1A8);
static_assert(sizeof(EmoteWheelPanel) == 0x1E0);
static_assert(sizeof(BordersPanel) == 0x220);
static_assert(sizeof(NpcDialogPanel) == 0x258);
static_assert(sizeof(InventoryGridWidget) == 0x700);
static_assert(sizeof(InventorySlotWidget) == 0x640);
static_assert(sizeof(HoradricCubePanel) == 0x168);
static_assert(sizeof(AdvancedStashSlotWidget) == 0x848);
static_assert(sizeof(ScrollingSpeechWidget) == 0x218);
static_assert(sizeof(ChatPanel) == 0x188);
static_assert(sizeof(TradePanel) == 0x190);
static_assert(sizeof(MainMenuHDPanel) == 0x2E8);
static_assert(sizeof(SpriteColoringHelper) == 0x24B8);
static_assert(sizeof(CharacterSelectPanel) == 0x208);
static_assert(sizeof(PlayerLoaderWidget) == 0xEA0);
static_assert(sizeof(GameListPanel) == 0x1718);
static_assert(sizeof(MainMenuLinksPanel) == 0x1B90);
static_assert(sizeof(TutorialTooltip) == 0x26B8);
static_assert(sizeof(GameCreatorPanel) == 0x4C8);
static_assert(sizeof(ChatListWidget) == 0x308);
static_assert(sizeof(Widget) == 0x88);
static_assert(sizeof(Panel) == 0x168);
static_assert(sizeof(AbstractImageWidget) == 0x108);
static_assert(sizeof(ImageWidget) == 0x140);
static_assert(sizeof(ProgressBarWidget) == 0x158);
static_assert(sizeof(RectangleWidget) == 0xB0);
static_assert(sizeof(FatalErrorPanel) == 0x230);
static_assert(sizeof(SaveIndicatorPanel) == 0x178);
static_assert(sizeof(FocusManager) == 0x1B0);
static_assert(sizeof(GlobalData) == 0x4C8);
static_assert(sizeof(ControllerCursorParameters) == 0x108);
static_assert(sizeof(TextBoxWidget) == 0x230);
static_assert(sizeof(ButtonWidget) == 0xB88);
static_assert(sizeof(ButtonLegendWidget) == 0x680);
static_assert(sizeof(FocusableWidget) == 0x558);
static_assert(sizeof(TabBarWidget) == 0x17A8);
static_assert(sizeof(ButtonLegendScrollWidget) == 0x1820);
static_assert(sizeof(Modal) == 0x2A0);
static_assert(sizeof(TextBoxWithLinksWidget) == 0x7B8);
static_assert(sizeof(TooltipsPanel) == 0xA58);
static_assert(sizeof(ToggleButtonWidget) == 0xC10);
static_assert(sizeof(AnimatedImageWidget) == 0x158);
static_assert(sizeof(SettingsSliderWidget) == 0x22C8);
static_assert(sizeof(ListWidget) == 0x280);
static_assert(sizeof(CandidateListPanel) == 0x190);
static_assert(sizeof(InputTextBoxWidget) == 0x14C8);
static_assert(sizeof(TextInputModal) == 0x2A0);
static_assert(sizeof(HoverListItemWidget) == 0x858);
static_assert(sizeof(ClipViewWidget) == 0x90);
static_assert(sizeof(ScrollViewWidget) == 0xD0);
static_assert(sizeof(ScrollControllerWidget) == 0x698);
static_assert(sizeof(AutocompleteInputTextBoxWidget) == 0x14D0);
static_assert(sizeof(CarouselWidget) == 0xA78);
static_assert(sizeof(NumericInputTextBoxWidget) == 0x2C20);
static_assert(sizeof(BlockingPanel) == 0x1C0);
static_assert(sizeof(ConfirmationModal) == 0x508);
static_assert(sizeof(ContextMenu) == 0x328);
static_assert(sizeof(KoreaComplianceMessageModal) == 0x170);
static_assert(sizeof(ListItemWidget) == 0x830);
static_assert(sizeof(RecyclingListWidget) == 0x300);
static_assert(sizeof(LanguageFontRemapper) == 0x210);
static_assert(sizeof(ShowItemsParameters) == 0x128);
static_assert(sizeof(DismissibleTooltipPanel) == 0x2A8);
static_assert(sizeof(SliderWidget) == 0x6C8);
static_assert(sizeof(RepeatButtonWidget) == 0xB90);
static_assert(sizeof(GridImageWidget) == 0x148);
static_assert(sizeof(GrowableImageWidget) == 0x3D8);
static_assert(sizeof(BugPanel) == 0x410);
static_assert(sizeof(ClickCatcherWidget) == 0x558);
static_assert(sizeof(FriendsListItemWidget) == 0x870);
static_assert(sizeof(FocusRedirector) == 0x580);
static_assert(sizeof(LayoutItemWidget) == 0xA8);
static_assert(sizeof(ListWidgetFocusReceiver) == 0x558);
static_assert(sizeof(ListWidgetFocusRedirector) == 0x640);
static_assert(sizeof(MaskedInputTextBoxWidget) == 0x14D0);
static_assert(sizeof(MoviePlayerWidget) == 0x668);
static_assert(sizeof(NineTileImageWidget) == 0x2C8);
static_assert(sizeof(PresenceImageWidget) == 0xE0);
static_assert(sizeof(StackWidget) == 0x90);
static_assert(sizeof(IndicatorLineWidget) == 0x1F0);
static_assert(sizeof(ThreeStateButtonWidget) == 0xCD0);
static_assert(sizeof(TableRowWidget) == 0x88);
static_assert(sizeof(TableWidget) == 0xD8);
static_assert(sizeof(TimerWidget) == 0x3E8);
static_assert(sizeof(DropdownListContentsPanel) == 0x2C8);
static_assert(sizeof(DropdownListWidget) == 0x37C8);
static_assert(sizeof(TabWidget) == 0x6A8);
static_assert(sizeof(ChatChannelsWidget) == 0xA8);
static_assert(sizeof(FriendsRecyclingListWidget) == 0x4228);
static_assert(sizeof(FriendsListPanel) == 0x1A0);
static_assert(sizeof(ChroniclePanel) == 0x450);
static_assert(sizeof(PartyPanel) == 0x290);
static_assert(sizeof(HUDWarningsPanel) == 0x428);
static_assert(sizeof(OptionsPanel) == 0x1A0);
static_assert(sizeof(SettingsPanel) == 0x1A0);
static_assert(sizeof(ChronicleBaseListPanel) == 0x2E0);
static_assert(sizeof(ChronicleSetsListPanel) == 0x2E0);
static_assert(sizeof(ChronicleUniquesListPanel) == 0x2E0);
static_assert(sizeof(ChronicleRunewordsListPanel) == 0x2E0);
static_assert(sizeof(ChronicleRewardsPanel) == 0x1C0);
static_assert(sizeof(ChronicleRewardsPanelEntry) == 0x958);
static_assert(sizeof(ChronicleItemListItem) == 0x8C0);
static_assert(sizeof(ChronicleCategoryListItem) == 0x888);
static_assert(sizeof(SoundOptionsPanel) == 0x1A0);
static_assert(sizeof(VideoOptionsPanel) == 0x298);
static_assert(sizeof(GameplayOptionsPanel) == 0x1A0);
static_assert(sizeof(OnlineGameOptionsPanel) == 0x1A0);
static_assert(sizeof(HelpPanel) == 0x1CF78);
static_assert(sizeof(HelpButtonPanel) == 0x180);
static_assert(sizeof(PausePanel) == 0x1B8);
static_assert(sizeof(LootFilterRuleSummaryListItem) == 0x878);
static_assert(sizeof(LootFilterProfilePanel) == 0x1E0);
static_assert(sizeof(LootFilterTriStateCheckbox) == 0xCD8);
static_assert(sizeof(LootFilterRuleDetailsListItem) == 0x878);
static_assert(sizeof(RuleDetailsListItemContainer) == 0x890);
static_assert(sizeof(LootFilterRuleDetailsRecyclingList) == 0x338);
static_assert(sizeof(LootFilterItemPanel) == 0x188);
static_assert(sizeof(LootFilterEquipmentPanel) == 0x1E0);
static_assert(sizeof(LootFilterMiscItemPanel) == 0x1B8);
static_assert(sizeof(LootFilterRuleDetailsPanel) == 0x400);
static_assert(sizeof(LootFilterOptionsPanel) == 0x170);
static_assert(sizeof(LootFilterBaseModal) == 0x2B0);
static_assert(sizeof(LootFilterNewProfileModal) == 0x2C8);
static_assert(sizeof(LootFilterRenameProfileModal) == 0x2F0);
static_assert(sizeof(LootFilterDeleteProfileModal) == 0x2E0);
static_assert(sizeof(LootFilterImportProfileModal) == 0x2E8);
static_assert(sizeof(LootFilterExportProfileModal) == 0x2E0);
static_assert(sizeof(LootFilterRenameRuleModal) == 0x2D0);
static_assert(sizeof(LootFilterCopyRuleModal) == 0x2D0);
static_assert(sizeof(LootFilterDeleteRuleModal) == 0x2C0);
static_assert(sizeof(CalibrationPanel) == 0x1E0);
static_assert(sizeof(GammaCalibrationPanel) == 0x1E8);
static_assert(sizeof(ScreenSpaceCalibrationPanel) == 0x1F8);
static_assert(sizeof(ColorBlindCalibrationPanel) == 0x1E8);
static_assert(sizeof(HDRCalibrationPanel) == 0x1F0);
static_assert(sizeof(SkillsTreePanel) == 0x908);
static_assert(sizeof(SDHeadsUpPanel) == 0x280);
static_assert(sizeof(AttributeBallWidget) == 0x648);
static_assert(sizeof(StaminaBarWidget) == 0x1F8);
static_assert(sizeof(ExpBarWidget) == 0x170);
static_assert(sizeof(MiniMenuButtonWidget) == 0xBD0);
static_assert(sizeof(MiniMenuQuestAlertButtonWidget) == 0xC10);
static_assert(sizeof(MiniMenuPanel) == 0x200);
static_assert(sizeof(MiniMenuToggleWidget) == 0xBD8);
static_assert(sizeof(RunButtonWidget) == 0xBA0);
static_assert(sizeof(LevelUpButtonWidget) == 0xD70);
static_assert(sizeof(KeyBindingPanel) == 0x1B0);
static_assert(sizeof(KeyBindingItemWidget) == 0x5C8);
static_assert(sizeof(PaladinAuraWidget) == 0xDA0);
static_assert(sizeof(SkillButtonPromptWidget) == 0x238);
static_assert(sizeof(SkillSelectPanel) == 0xCC8);
static_assert(sizeof(ButtonBindingModal) == 0x2A0);
static_assert(sizeof(QuestLogPanel) == 0x9D8);
static_assert(sizeof(QuestLogSpeechPanel) == 0x2B8);
static_assert(sizeof(QuestLogButtonWidget) == 0xBC8);
static_assert(sizeof(DurabilityWidget) == 0xE0);
static_assert(sizeof(QuantityWidget) == 0xF0);
static_assert(sizeof(AutoMapPanel) == 0x15E8);
static_assert(sizeof(LevelNamePanel) == 0x1B0);
static_assert(sizeof(CharacterStatsPanel) == 0x250);
static_assert(sizeof(AdvancedStatsPanel) == 0x1E0);
static_assert(sizeof(CharacterStatLevelUpButtonWidget) == 0xB90);
static_assert(sizeof(HirelingSkillIconWidget) == 0x970);
static_assert(sizeof(HirelingInventoryPanel) == 0x2C0);
static_assert(sizeof(DropGoldModal) == 0x518);
static_assert(sizeof(ScrollSpeechPanel) == 0x188);
static_assert(sizeof(HireMenuPanel) == 0x178);
static_assert(sizeof(ChronicleRecyclingListWidget) == 0x310);
static_assert(sizeof(FocusableListContainerWidget) == 0x558);
static_assert(sizeof(HUDMessagePanel) == 0x198);
static_assert(sizeof(MessageLogPanel) == 0x170);
static_assert(sizeof(ShowItemsPanel) == 0x180);
static_assert(sizeof(EndScreenPanel) == 0x168);
static_assert(sizeof(EndGameTimerPanel) == 0x1A0);
static_assert(sizeof(HUDPanelHD) == 0x210);
static_assert(sizeof(ControllerReconnectPanel) == 0x2A0);
static_assert(sizeof(ControllerCursorBoundsWidget) == 0x98);
static_assert(sizeof(DamageIndicatorWidget) == 0xF0);
static_assert(sizeof(LobbyBackgroundPanel) == 0x6D00);
static_assert(sizeof(ConsoleLobbyPanel) == 0x1E8);
static_assert(sizeof(LadderPanel) == 0x3E8);
static_assert(sizeof(LogoMenuPanel) == 0x190);
static_assert(sizeof(TitleScreenHDPanel) == 0x1A8);
static_assert(sizeof(KoreaComplianceSplashPanel) == 0x168);
static_assert(sizeof(UKComplianceModal) == 0x2A0);
static_assert(sizeof(TCPIPPanel) == 0x168);
static_assert(sizeof(JoinGameModal) == 0x2C8);
static_assert(sizeof(CharacterDifficultyModal) == 0x2A0);
static_assert(sizeof(DeleteCharacterModal) == 0x528);
static_assert(sizeof(CinematicsModal) == 0x3E0);
static_assert(sizeof(CreditsModal) == 0x2A0);
static_assert(sizeof(CreditsWidget) == 0x290);
static_assert(sizeof(EULAModal) == 0x400);
static_assert(sizeof(AccountLinkingModal) == 0x2A0);
static_assert(sizeof(GameQueuePanel) == 0x178);
static_assert(sizeof(CharacterCreatePanel) == 0x2870);
static_assert(sizeof(CharacterCreateWidget) == 0x728);
static_assert(sizeof(CharacterCreateContainerWidget) == 0x88);
static_assert(sizeof(CharacterOptionsPanel) == 0x268);
static_assert(sizeof(CharacterCreateNamePanel) == 0x170);
static_assert(sizeof(LobbyChatPanel) == 0x188);
static_assert(sizeof(CreateGamePanel) == 0x1F0);
static_assert(sizeof(JoinGamePanel) == 0x4A0);
static_assert(sizeof(Camera3DWidget) == 0x3D0);
static_assert(sizeof(PlayerMoverWidget) == 0x1C8);
static_assert(sizeof(HDCharacterSelectorWidget) == 0x1408);
static_assert(sizeof(RenameCharacterModal) == 0x2B0);
static_assert(sizeof(OnlinePlayModeModal) == 0x2A0);
