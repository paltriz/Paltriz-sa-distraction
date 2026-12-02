#ifndef SAD_ANDROID_GEOMETRY_H
#define SAD_ANDROID_GEOMETRY_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
struct SADAndroidApi {
    uintptr_t buildingPoolGlobal;
    uintptr_t geometryCreate;
    uintptr_t geometryLock;
    uintptr_t geometryUnlock;
    uintptr_t geometryDestroy;
    uintptr_t atomicSetGeometry;
    uintptr_t appendMaterial;
    uintptr_t memMalloc;   /* Malloc address */
    uintptr_t memFree;     /* Free address */
    uintptr_t extraVcVar;  /* Vertex colour offset */
    uintptr_t modelInfoPtrs; /* Model info table */
};
void SAD_AndroidGeometryInit(const struct SADAndroidApi* api);
typedef struct SADAndroidGeomDiag {
    int nearbyMeshes;
    int candidateCount;
    int nativeRejected;
    int headerRejected;
    int meshLoadFailures;
    int surfaceFailures;
    int normalFailures;
    int carveFailures;
    int writeFailures;
    int lastRejectReason;
    int lastLoadError;
    /* Native snapshot fields */
    int nativeSamples;
    uint32_t nativeFirstFlags;
    uint32_t nativeFirstNumVertices;
    uint32_t nativeFirstNumTriangles;
    uint32_t nativeFirstNumMorphTargets;
    uint32_t nativeFirstNumTexCoordSets;
    uint32_t nativeFirstTriangles;
    uint32_t nativeFirstPrelit;
    uint32_t nativeFirstUv0;
    uint32_t nativeFirstUv1;
    uint32_t nativeFirstVertexBuffer;
    uint32_t nativeFirstMesh;
    uint32_t nativeFirstRepEntry;
    uint32_t nativeFirstMorphTarget;
    /* Collision snapshot fields */
    int colSamples;
    uint32_t colModelIndex, colInfo, colModel, colData;
    uint32_t colNumSpheres, colNumBoxes, colNumTriangles, colFlags;
    uint32_t colVertices, colTriangles, colTrianglePlanes, colShadowTriangles;
    uint32_t colVtx0[3];
    uint32_t colTri0[4];
    /* Collision proxy fields */
    int proxyAttempts;
    int proxyResult;
    /* Carved building info */
    int noCollisionSkipped;
    int carveSource;      /* Source type code */
    uint32_t carveModel;  /* Carved model index */
    uint32_t carveAtomic; /* Carved atomic pointer */
    /* Model local carve */
    float carveLocal[3];      /* Blast point */
    float carveSurface[3];    /* Surface point */
    float carveBoundsMin[3];  /* Model bounds min */
    float carveBoundsMax[3];
    float carveRadius;        /* Requested radius */
} SADAndroidGeomDiag;
/* Negative stage codes */
int SAD_AndroidCarveOneBuilding(float worldX, float worldY, float worldZ,
                                float radius, float depth, SADAndroidGeomDiag* diag);
void SAD_AndroidGeometryTick(void);
#ifdef __cplusplus
}
#endif
#endif
