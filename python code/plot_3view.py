import matplotlib.pyplot as plt

# 定义点的坐标
points = {
    'A': (20,25, 30),
    'B': (25,15, 0),
    'C': (15, 0,10)
}

fig = plt.figure(figsize=(12,4))

# 主视图 XY
ax1 = fig.add_subplot(131)
ax1.set_title('Main View (XY)')
ax1.plot(points['A'][0], points['A'][1], 'ro', label='A')
ax1.plot(points['B'][0], points['B'][1], 'bo', label='B')
ax1.plot(points['C'][0], points['C'][1], 'go', label='C')
ax1.set_xlabel('X')
ax1.set_ylabel('Y')
ax1.legend()

# 俯视图 XZ
ax2 = fig.add_subplot(132)
ax2.set_title('Top View (XZ)')
ax2.plot(points['A'][0], points['A'][2], 'ro', label='A')
ax2.plot(points['B'][0], points['B'][2], 'bo', label='B')
ax2.plot(points['C'][0], points['C'][2], 'go', label='C')
ax2.set_xlabel('X')
ax2.set_ylabel('Z')
ax2.legend()

# 侧视图 YZ
ax3 = fig.add_subplot(133)
ax3.set_title('Side View (YZ)')
ax3.plot(points['A'][1], points['A'][2], 'ro', label='A')
ax3.plot(points['B'][1], points['B'][2], 'bo', label='B')
ax3.plot(points['C'][1], points['C'][2], 'go', label='C')
ax3.set_xlabel('Y')
ax3.set_ylabel('Z')
ax3.legend()

plt.tight_layout()
plt.show()
