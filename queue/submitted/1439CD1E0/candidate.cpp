// iblis: std:c++17
// ImGuizmo::HandleAndDrawLocalBounds of ImGuizmo (MIT, Cedric Guillemet), with the declarations it needs.
#include <math.h>
#include <float.h>
extern "C" double __cdecl fabs(double);   // 0x0000000143AB2F50

typedef unsigned int ImU32;

struct ImVec2
{
    float x, y;
    ImVec2();   // 0x000000014087AE00
    ImVec2(float _x, float _y);   // 0x00000001403D4670
};
namespace ImVec2Operators
{
ImVec2 operator-(const ImVec2& lhs, const ImVec2& rhs);   // 0x00000001439C1080
// iblis: differs the library's own name and prototype
}
using namespace ImVec2Operators;   // of its own, to tell them from vec_t's
float ImLengthSqr(const ImVec2& lhs);   // 0x00000001439C1210
// iblis: differs the library's own name and prototype
ImVec2 ImLerp(const ImVec2& a, const ImVec2& b, const ImVec2& t);   // 0x00000001439C1180
int ImFormatString(char* buf, unsigned __int64 buf_size, const char* fmt, ...);   // 0x0000000142A0F8C0
// iblis: differs the library's own name and prototype
struct ImRect
{
    ImVec2 Min;
    ImVec2 Max;
};
struct ImGuiIO
{
    char _unk0x00[0x128];
    ImVec2 MousePos;                    // 0x128
    bool MouseDown[5];                  // 0x130
    char _unk0x135[0x283];
    ImVec2 MouseDelta;                  // 0x3B8
};
namespace ImGui
{
ImGuiIO& GetIO();   // 0x000000014298EB80
// iblis: differs the library's own name and prototype
}
struct ImDrawList
{
    void AddLine(const ImVec2& a, const ImVec2& b, ImU32 col, float thickness = 1.0f);   // 0x00000001429CCAB0
    void AddCircleFilled(const ImVec2& centre, float radius, ImU32 col, int num_segments = 12);   // 0x00000001429CD2F0
    void AddText(const ImVec2& pos, ImU32 col, const char* text_begin, const char* text_end = nullptr);   // 0x00000001429CD5D0
};

namespace ImGuizmo
{
struct matrix_t;
struct vec_t
{
    float x, y, z, w;
    void Set(float v);   // 0x00000001439D4C00
    float& operator[](size_t index);   // 0x00000001439D3CA0
    vec_t& operator*=(float f);   // 0x00000001439D3D20
    vec_t Abs() const;   // 0x00000001439C5840
    float Length() const;   // 0x00000001439D44B0
    float Dot(const vec_t& v) const;   // 0x00000001439D4100
    vec_t Negative() const;   // 0x00000001439C5560
    void TransformPoint(const vec_t& v, const matrix_t& matrix);   // 0x00000001439D4DD0
    void TransformVector(const vec_t& v, const matrix_t& matrix);   // 0x00000001439D4E20
    vec_t operator*(float f) const;   // 0x00000001439C54B0
    vec_t operator-(const vec_t& v) const;   // 0x00000001439C5600
    vec_t operator+(const vec_t& v) const;   // 0x00000001439C56C0
    vec_t Normalize();   // 0x00000001439D47B0
};
// iblis: differs the library's own name and prototype
// iblis: differs the library's own name and prototype
float Dot(const vec_t& v1, const vec_t& v2);   // 0x00000001439C6530
// iblis: differs the library's own name and prototype
vec_t Normalized(const vec_t& v);   // 0x00000001439C63C0
// iblis: differs the library's own name and prototype
vec_t BuildPlan(const vec_t& p_point1, const vec_t& p_normal);   // 0x00000001439C6590
// iblis: differs the library's own name and prototype

struct matrix_t
{
    union
    {
        float m[4][4];
        float m16[16];
        vec_t component[4];
        struct
        {
            vec_t right, up, dir, position;
        } v;
    };
    void SetToIdentity();   // 0x00000001439D4CD0
    void Translation(const vec_t& vt);   // 0x00000001439D4E70
    matrix_t();   // 0x00000001439D3C90
    matrix_t operator*(const matrix_t& mat) const;   // 0x00000001439D3CC0
};
enum MODE
{
    LOCAL,
    WORLD
};
enum OPERATION
{
    TRANSLATE,
    ROTATE,
    SCALE
};
struct Context
{
    ImDrawList* mDrawList;              // 0x000
    MODE mMode;                         // 0x008
    matrix_t mViewMat;                  // 0x00C
    matrix_t mProjectionMat;            // 0x04C
    matrix_t mModel;                    // 0x08C
    matrix_t mModelInverse;             // 0x0CC
    matrix_t mModelSource;              // 0x10C
    matrix_t mModelSourceInverse;       // 0x14C
    matrix_t mMVP;                      // 0x18C
    matrix_t mViewProjection;           // 0x1CC
    char _unk0x20C[0x10];
    vec_t mCameraEye;                   // 0x21C
    char _unk0x22C[0x30];
    vec_t mRayOrigin;                   // 0x25C
    vec_t mRayVector;                   // 0x26C
    char _unk0x27C[0x31];
    bool mbEnable;                      // 0x2AD
    char _unk0x2AE[0x82];
    vec_t mBoundsPivot;                 // 0x330
    vec_t mBoundsAnchor;                // 0x340
    vec_t mBoundsPlan;                  // 0x350
    vec_t mBoundsLocalPivot;            // 0x360
    int mBoundsBestAxis;                // 0x370
    int mBoundsAxis[2];                 // 0x374
    bool mbUsingBounds;                 // 0x37C
    matrix_t mBoundsMatrix;             // 0x380
    int mCurrentOperation;              // 0x3C0
    float mX;                           // 0x3C4
    float mY;                           // 0x3C8
    float mWidth;                       // 0x3CC
    float mHeight;                      // 0x3D0
};
extern Context gContext;   // 0x000000014B0E78B0
// iblis: differs the library's own name and prototype
extern vec_t directionUnary[3];   // 0x000000014B0E7C98
// iblis: differs the library's own name and prototype
// iblis: differs the library's own name and prototype

ImVec2 worldToPos(const vec_t& worldPos, const matrix_t& mat, ImVec2 position = ImVec2(gContext.mX, gContext.mY),
    ImVec2 size = ImVec2(gContext.mWidth, gContext.mHeight));   // 0x00000001439C9980
// iblis: differs the library's own name and prototype
// iblis: differs the library's own name and prototype
float IntersectRayPlane(const vec_t& rOrigin, const vec_t& rVector, const vec_t& plan);   // 0x00000001439CA100
// iblis: differs the library's own name and prototype
// iblis: differs the library's own name and prototype
// iblis: differs the library's own name and prototype

template <class T> T min(T x, T y);
template <> int min<int>(int x, int y);   // 0x00000001439D39E0
enum MOVETYPE
{
    NONE
};
bool IsInContextRect(ImVec2 p);   // 0x00000001439CA190
// iblis: differs the library's own name and prototype
int GetMoveType(vec_t* gizmoHitProportion);   // 0x00000001439C8980
// iblis: differs the library's own name and prototype
int GetRotateType();   // 0x00000001439C9080
int GetScaleType();   // 0x00000001439C9450
bool CanActivate();   // 0x00000001439CD1A0
// iblis: differs the library's own name and prototype
void ComputeSnap(float* value, float snap);   // 0x00000001439CB070
static const ImU32 selectionColor = 0x8A1080FF;

// 0x00000001439CD1E0
void HandleAndDrawLocalBounds(float* bounds, matrix_t* matrix, float* snapValues, OPERATION operation)
{
    ImGuiIO& io = ImGui::GetIO();
    ImDrawList* drawList = gContext.mDrawList;

    // compute best projection axis
    vec_t axesWorldDirections[3];
    vec_t bestAxisWorldDirection = {0.0f, 0.0f, 0.0f, 0.0f};
    int axes[3];
    unsigned int numAxes = 1;
    axes[0] = gContext.mBoundsBestAxis;
    int bestAxis = axes[0];
    if (!gContext.mbUsingBounds)
    {
        numAxes = 0;
        float bestDot = 0.f;
        for (unsigned int i = 0; i < 3; i++)
        {
            vec_t dirPlaneNormalWorld;
            dirPlaneNormalWorld.TransformVector(directionUnary[i], gContext.mModelSource);
            dirPlaneNormalWorld.Normalize();

            float dt = fabsf(Dot(Normalized(gContext.mCameraEye - gContext.mModelSource.v.position), dirPlaneNormalWorld));
            if (dt >= bestDot)
            {
                bestDot = dt;
                bestAxis = i;
                bestAxisWorldDirection = dirPlaneNormalWorld;
            }

            if (dt >= 0.1f)
            {
                axes[numAxes] = i;
                axesWorldDirections[numAxes] = dirPlaneNormalWorld;
                ++numAxes;
            }
        }
    }

    if (numAxes == 0)
    {
        axes[0] = bestAxis;
        axesWorldDirections[0] = bestAxisWorldDirection;
        numAxes = 1;
    }
    else if (bestAxis != axes[0])
    {
        unsigned int bestIndex = 0;
        for (unsigned int i = 0; i < numAxes; i++)
        {
            if (axes[i] == bestAxis)
            {
                bestIndex = i;
                break;
            }
        }
        int tempAxis = axes[0];
        axes[0] = axes[bestIndex];
        axes[bestIndex] = tempAxis;
        vec_t tempDirection = axesWorldDirections[0];
        axesWorldDirections[0] = axesWorldDirections[bestIndex];
        axesWorldDirections[bestIndex] = tempDirection;
    }

    for (unsigned int axisIndex = 0; axisIndex < numAxes; ++axisIndex)
    {
        bestAxis = axes[axisIndex];
        bestAxisWorldDirection = axesWorldDirections[axisIndex];

        // corners
        vec_t aabb[4];

        int secondAxis = (bestAxis + 1) % 3;
        int thirdAxis = (bestAxis + 2) % 3;

        for (int i = 0; i < 4; i++)
        {
            aabb[i][3] = aabb[i][bestAxis] = 0.f;
            aabb[i][secondAxis] = bounds[secondAxis + 3 * (i >> 1)];
            aabb[i][thirdAxis] = bounds[thirdAxis + 3 * ((i >> 1) ^ (i & 1))];
        }

        // draw bounds
        unsigned int anchorAlpha = gContext.mbEnable ? 0xFF000000 : 0x80000000;

        matrix_t boundsMVP = gContext.mModelSource * gContext.mViewProjection;
        for (int i = 0; i < 4; i++)
        {
            ImVec2 worldBound1 = worldToPos(aabb[i], boundsMVP);
            ImVec2 worldBound2 = worldToPos(aabb[(i + 1) % 4], boundsMVP);
            if (!IsInContextRect(worldBound1) || !IsInContextRect(worldBound2))
            {
                continue;
            }
            float boundDistance = sqrtf(ImLengthSqr(worldBound1 - worldBound2));
            int stepCount = (int)(boundDistance / 10.f);
            stepCount = min(stepCount, 1000);
            float stepLength = 1.f / (float)stepCount;
            for (int j = 0; j < stepCount; j++)
            {
                float t1 = (float)j * stepLength;
                float t2 = (float)j * stepLength + stepLength * 0.5f;
                ImVec2 worldBoundSS1 = ImLerp(worldBound1, worldBound2, ImVec2(t1, t1));
                ImVec2 worldBoundSS2 = ImLerp(worldBound1, worldBound2, ImVec2(t2, t2));
                drawList->AddLine(worldBoundSS1, worldBoundSS2, 0xAAAAAA + anchorAlpha, 2.f);
            }
            vec_t midPoint = (aabb[i] + aabb[(i + 1) % 4]) * 0.5f;
            ImVec2 midBound = worldToPos(midPoint, boundsMVP);
            static const float AnchorBigRadius = 8.f;
            static const float AnchorSmallRadius = 6.f;
            bool overBigAnchor = ImLengthSqr(worldBound1 - io.MousePos) <= (AnchorBigRadius * AnchorBigRadius);
            bool overSmallAnchor = ImLengthSqr(midBound - io.MousePos) <= (AnchorBigRadius * AnchorBigRadius);

            int type = NONE;
            vec_t gizmoHitProportion;

            switch (operation)
            {
                case TRANSLATE: type = GetMoveType(&gizmoHitProportion); break;
                case ROTATE: type = GetRotateType(); break;
                case SCALE: type = GetScaleType(); break;
            }
            if (type != NONE)
            {
                overBigAnchor = false;
                overSmallAnchor = false;
            }

            unsigned int bigAnchorColor = overBigAnchor ? selectionColor : (0xAAAAAA + anchorAlpha);
            unsigned int smallAnchorColor = overSmallAnchor ? selectionColor : (0xAAAAAA + anchorAlpha);

            drawList->AddCircleFilled(worldBound1, AnchorBigRadius, 0xFF000000);
            drawList->AddCircleFilled(worldBound1, AnchorBigRadius - 1.2f, bigAnchorColor);

            drawList->AddCircleFilled(midBound, AnchorSmallRadius, 0xFF000000);
            drawList->AddCircleFilled(midBound, AnchorSmallRadius - 1.2f, smallAnchorColor);
            int oppositeIndex = (i + 2) % 4;
            // big anchor on corners
            if (!gContext.mbUsingBounds && gContext.mbEnable && overBigAnchor && CanActivate())
            {
                gContext.mBoundsPivot.TransformPoint(aabb[(i + 2) % 4], gContext.mModelSource);
                gContext.mBoundsAnchor.TransformPoint(aabb[i], gContext.mModelSource);
                gContext.mBoundsPlan = BuildPlan(gContext.mBoundsAnchor, bestAxisWorldDirection);
                gContext.mBoundsBestAxis = bestAxis;
                gContext.mBoundsAxis[0] = secondAxis;
                gContext.mBoundsAxis[1] = thirdAxis;

                gContext.mBoundsLocalPivot.Set(0.f);
                gContext.mBoundsLocalPivot[secondAxis] = aabb[oppositeIndex][secondAxis];
                gContext.mBoundsLocalPivot[thirdAxis] = aabb[oppositeIndex][thirdAxis];

                gContext.mbUsingBounds = true;
                gContext.mBoundsMatrix = gContext.mModelSource;
            }
            // small anchor on middle of segment
            if (!gContext.mbUsingBounds && gContext.mbEnable && overSmallAnchor && CanActivate())
            {
                vec_t midPointOpposite = (aabb[(i + 2) % 4] + aabb[(i + 3) % 4]) * 0.5f;
                gContext.mBoundsPivot.TransformPoint(midPointOpposite, gContext.mModelSource);
                gContext.mBoundsAnchor.TransformPoint(midPoint, gContext.mModelSource);
                gContext.mBoundsPlan = BuildPlan(gContext.mBoundsAnchor, bestAxisWorldDirection);
                gContext.mBoundsBestAxis = bestAxis;
                int indices[] = {secondAxis, thirdAxis};
                gContext.mBoundsAxis[0] = indices[i % 2];
                gContext.mBoundsAxis[1] = -1;

                gContext.mBoundsLocalPivot.Set(0.f);
                gContext.mBoundsLocalPivot[gContext.mBoundsAxis[0]] = aabb[oppositeIndex][indices[i % 2]];

                gContext.mbUsingBounds = true;
                gContext.mBoundsMatrix = gContext.mModelSource;
            }
        }

        if (gContext.mbUsingBounds)
        {
            matrix_t scale;
            scale.SetToIdentity();

            // compute projected mouse position on plan
            const float len = IntersectRayPlane(gContext.mRayOrigin, gContext.mRayVector, gContext.mBoundsPlan);
            vec_t newPos = gContext.mRayOrigin + gContext.mRayVector * len;

            // compute a reference and delta vectors base on mouse move
            vec_t deltaVector = (newPos - gContext.mBoundsPivot).Abs();
            vec_t referenceVector = (gContext.mBoundsAnchor - gContext.mBoundsPivot).Abs();

            // for 1 or 2 axes, compute a ratio that's used for scale and snap it based on resulting length
            for (int i = 0; i < 2; i++)
            {
                int axisIndex1 = gContext.mBoundsAxis[i];
                if (axisIndex1 == -1)
                    continue;

                float ratioAxis = 1.f;
                vec_t axisDir = gContext.mBoundsMatrix.component[axisIndex1].Abs();

                float dtAxis = axisDir.Dot(referenceVector);
                float boundSize = bounds[axisIndex1 + 3] - bounds[axisIndex1];
                if (dtAxis > FLT_EPSILON)
                    ratioAxis = axisDir.Dot(deltaVector) / dtAxis;

                if (snapValues)
                {
                    float length = boundSize * ratioAxis;
                    ComputeSnap(&length, snapValues[axisIndex1]);
                    if (boundSize > FLT_EPSILON)
                        ratioAxis = length / boundSize;
                }
                scale.component[axisIndex1] *= ratioAxis;
            }

            // transform matrix
            matrix_t preScale, postScale;
            preScale.Translation(gContext.mBoundsLocalPivot.Negative());
            postScale.Translation(gContext.mBoundsLocalPivot);
            matrix_t res = preScale * scale * postScale * gContext.mBoundsMatrix;
            *matrix = res;

            // info text
            char tmps[512];
            ImVec2 destinationPosOnScreen = worldToPos(gContext.mModel.v.position, gContext.mViewProjection);
            ImFormatString(tmps, sizeof(tmps), "X: %.2f Y: %.2f Z:%.2f",
                (bounds[3] - bounds[0]) * gContext.mBoundsMatrix.component[0].Length() * scale.component[0].Length(),
                (bounds[4] - bounds[1]) * gContext.mBoundsMatrix.component[1].Length() * scale.component[1].Length(),
                (bounds[5] - bounds[2]) * gContext.mBoundsMatrix.component[2].Length() * scale.component[2].Length());
            drawList->AddText(ImVec2(destinationPosOnScreen.x + 15, destinationPosOnScreen.y + 15), 0xFF000000, tmps);
            drawList->AddText(ImVec2(destinationPosOnScreen.x + 14, destinationPosOnScreen.y + 14), 0xFFFFFFFF, tmps);
        }

        if (!io.MouseDown[0])
            gContext.mbUsingBounds = false;

        if (gContext.mbUsingBounds)
            break;
    }
}
}
