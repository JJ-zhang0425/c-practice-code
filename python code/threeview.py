import matplotlib.pyplot as plt

# ===== Input point X Y Z =====
print("Input point A: X Y Z (split by space):")
ax, ay, az = map(float, input().split())
print("Input point B: X Y Z (split by space):")
bx, by, bz = map(float, input().split())
print("Input point C: X Y Z (split by space):")
cx, cy, cz = map(float, input().split())

points = {
    'A': (ax, ay, az),
    'B': (bx, by, bz),
    'C': (cx, cy, cz)
}

# auto calculate boundary
all_coords = []
for x,y,z in points.values():
    all_coords.append(x)
    all_coords.append(y)
    all_coords.append(z)
max_val = max(all_coords)
margin = 10
axis_range = max_val + margin

fig, ax = plt.subplots(figsize=(9,9))

# draw projection axis
ax.plot([-axis_range, axis_range], [0, 0], color='k', lw=1.2)    # OX
ax.plot([0, 0], [-axis_range, axis_range], color='k', lw=1.2)    # OZ
ax.plot([0, axis_range*0.85], [0, -axis_range*0.85], color='gray', linestyle='--', lw=1) #45°

ax.text(-axis_range+2, -2, 'X', fontsize=12)
ax.text(1, axis_range-3, 'Z', fontsize=12)
ax.text(axis_range-3, -2, 'Yw', fontsize=12)
ax.text(1, -axis_range+2, 'Yh', fontsize=12)
ax.text(1,1, 'O', fontsize=13)

# draw points and projection dash lines
for name, (x, y, z) in points.items():
    color = {'A':'r','B':'b','C':'g'}[name]
    vx, vz = -x, z          # V面 a'
    hx, hy = -x, -y         # H面 a
    wx, wz = y, z           # W面 a''

    # 长对正
    ax.plot([vx, hx], [vz, hy], color='gray', lw=0.7, linestyle='--')
    # 高平齐
    ax.plot([vx, wx], [vz, wz], color='gray', lw=0.7, linestyle='--')
    # 宽相等
    ax.plot([hx, -hy], [hy, -hy], color='gray', lw=0.7, linestyle='--')
    ax.plot([-hy, wx], [-hy, wz], color='gray', lw=0.7, linestyle='--')

    ax.plot(vx, vz, color+'o', markersize=7)
    ax.plot(hx, hy, color+'o', markersize=7)
    ax.plot(wx, wz, color+'o', markersize=7)

    ax.text(vx+1, vz+1, name+"'", color=color, fontsize=11)
    ax.text(hx+1, hy-2, name, color=color, fontsize=11)
    ax.text(wx+1, wz+1, name+"''", color=color, fontsize=11)


ax.set_xlim(-axis_range, axis_range)
ax.set_ylim(-axis_range, axis_range)
ax.set_aspect('equal')
ax.axis('off')
ax.grid(False)

plt.title("3-View Projection")
plt.tight_layout()
plt.show()
